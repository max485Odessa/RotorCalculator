//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop
#include "TMReadStream.hpp"
#include "TMWriteStream.hpp"
#include "Unit1.h"
#include "textrut.hpp"
#include "math.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma link "CSPIN"
#pragma resource "*.dfm"
TForm1 *Form1;
static  char* def_filename = "default.dat";
#define C_CUPRUM_RESISTANCE_1M 0.0175
#define C_MYPI 3.14159
#define C_MY2PI C_MYPI*2
//---------------------------------------------------------------------------
__fastcall TForm1::TForm1(TComponent* Owner)
        : TForm(Owner)
{

}
//---------------------------------------------------------------------------


float TForm1::get_resistance (float diam, float lenght_m)
{
float radius = (diam/2);
float s = C_MYPI * (radius*radius);
float resist = C_CUPRUM_RESISTANCE_1M * (lenght_m/s);
return resist;
}



bool TForm1::load_sets (char *name, s_setsarray_t &dst)
{
bool rv = false;
if (name)
    {
    TMCreateReadStream *file = new TMCreateReadStream ();
    if (file)
        {
        uint8_t *dsttmp = 0;
        if (file->OpenStream(name))
            {

            uint32_t sz = file->GetFileSize();
            if (sz == sizeof(s_filesetts_t))
                {
                dsttmp = new uint8_t[sz];
                if (dsttmp)
                    {
                    if (file->ReadData(dsttmp, sz) == sz)
                        {
                        s_filesetts_t *tmpcheck = (s_filesetts_t*)dsttmp;
                        
                        if (tmpcheck->preamble_a == C_PREAMBLE_A && tmpcheck->preamble_b == C_PREAMBLE_B)
                            {
                            dst = tmpcheck->arr;
                            rv = true;
                            }

                        }
                    }
                }
            file->CloseStream ();
            }
        if (dsttmp) delete [] dsttmp;
        delete file;
        }
    }
return rv;
}



bool TForm1::save_sets (char *name, const s_setsarray_t &src)
{
bool rv = false;
if (name)
    {
    TMCreateWrireStream *file = new TMCreateWrireStream ();
    if (file)
        {
        if (file->CreateStream (name))
            {
            s_filesetts_t *arfile = new s_filesetts_t;
            if (arfile)
                {
                arfile->preamble_a = C_PREAMBLE_A;
                arfile->arr = src;
                arfile->preamble_b = C_PREAMBLE_B;
                if (file->Write (arfile, sizeof(s_filesetts_t))) rv = true;
                delete arfile;
                }
            file->CloseStream();
            }
        delete file;
        }
    }
return rv;
}



void __fastcall TForm1::Edit1Change(TObject *Sender)
{
TColor col = clYellow;
if (CheckFloatValue (Edit1->Text.c_str())) col = clWhite;
Edit1->Color = col;
}
//---------------------------------------------------------------------------


//---------------------------------------------------------------------------
void __fastcall TForm1::Edit3Change(TObject *Sender)
{
TColor col = clYellow;
if (CheckFloatValue (Edit3->Text.c_str())) col = clWhite;
Edit3->Color = col;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Edit4Change(TObject *Sender)
{
TColor col = clYellow;
if (CheckFloatValue (Edit4->Text.c_str())) col = clWhite;
Edit4->Color = col;
}
//---------------------------------------------------------------------------
bool TForm1::get_Tesla (float &dst)
{
bool rv = CheckFloatValue (Edit1->Text.c_str());
if (rv)
    {
    dst = StrConvToFloat (Edit1->Text.c_str());
    }
return rv;
}



bool TForm1::get_width_nc (float &dst)
{
bool rv = CheckFloatValue (Edit6->Text.c_str());
if (rv)
    {
    dst = StrConvToFloat (Edit6->Text.c_str());
    }
return rv;
}



bool TForm1::get_width_magnet (float &dst)
{
bool rv = CheckFloatValue (Edit2->Text.c_str());
if (rv)
    {
    dst = StrConvToFloat (Edit2->Text.c_str());
    }
return rv;
}






uint32_t TForm1::get_mag_cnt ()
{
return CSpinEdit1->Value;
}




bool TForm1::get_induction_zone (float &dst)
{
bool rv = CheckFloatValue (Edit3->Text.c_str());
if (rv)
    {
    dst = StrConvToFloat (Edit3->Text.c_str());
    }
return rv;
}



bool TForm1::get_cuprum_wire_diameter (float &dst)
{
bool rv = CheckFloatValue (Edit9->Text.c_str());
if (rv)
    {
    dst = StrConvToFloat (Edit9->Text.c_str());
    }
return rv;
}



bool TForm1::get_speed (float &dst)
{
bool rv = CheckFloatValue (Edit4->Text.c_str());
if (rv)
    {
    dst = StrConvToFloat (Edit4->Text.c_str());
    }
return rv;
}



bool TForm1::get_ident_disk (float &dst)
{
bool rv = CheckFloatValue (Edit7->Text.c_str());
if (rv)
    {
    dst = StrConvToFloat (Edit7->Text.c_str());
    }
return rv;
}



bool TForm1::get_rotate_hz (float &dst)
{
bool rv = CheckFloatValue (Edit8->Text.c_str());
if (rv)
    {
    dst = StrConvToFloat (Edit8->Text.c_str());
    }
return rv;
}



bool TForm1::get_coil_volts (float &dst)
{
bool rv = CheckFloatValue (Edit5->Text.c_str());
if (rv)
    {
    dst = StrConvToFloat (Edit5->Text.c_str());
    }
return rv;
}



bool TForm1::calc_coil_circles (float &dst)
{
bool rv = false;
float need_volts;

float eds_vitok;
    do  {
        if (!get_coil_volts (need_volts)) break;
        if (!eds_for_magnets (eds_vitok, 2)) break;
        rv = true;
        } while (false);
    if (rv)
        {
        dst = need_volts / eds_vitok;
        }
return rv;
}



bool TForm1::eds_for_magnets (float &dst, uint16_t cnt)
{
bool f_result_ok = false;
float tesla, delta_cm, zone_m, speed_m_s;
float volt_eds;
do  {
    if (!get_Tesla (tesla)) break;
    if (!get_induction_zone (zone_m)) break;
    if (!get_speed (speed_m_s)) break;

    volt_eds = tesla * zone_m * speed_m_s * cnt;
    f_result_ok = true;
    } while (false);

if (f_result_ok) dst = volt_eds;
}

//---------------------------------------------------------------------------
void __fastcall TForm1::Button1Click(TObject *Sender)
{
float volt_eds;
bool f_result_ok = eds_for_magnets (volt_eds, 1);

if (f_result_ok)
    {
    TDString str;
    if (FloatToStr_M (volt_eds, str, 8))
        {
        TDString names = "Volts на 1 катушку: ";
        names = names + str;
        Memo1->Lines->Add (names.c_str());
        }
    }
}
//---------------------------------------------------------------------------

void TForm1::column_check (TObject *Sender)
{
Edit1Change (Sender);
Edit2Change (Sender);
Edit3Change (Sender);
Edit4Change (Sender);
Edit5Change (Sender);
Edit6Change (Sender);
Edit7Change (Sender);
Edit8Change (Sender);
}



void __fastcall TForm1::FormActivate(TObject *Sender)
{
if (!f_is_activated)
    {
    s_setsarray_t data;
    if (load_sets (def_filename, data))
        {
        from_frame (&data);
        }
    column_check (Sender);
    }
f_is_activated = true;
}
//---------------------------------------------------------------------------


void __fastcall TForm1::Edit2Change(TObject *Sender)
{
TColor col = clYellow;
if (CheckFloatValue (Edit2->Text.c_str())) col = clWhite;
Edit2->Color = col;
}
//---------------------------------------------------------------------------

//---------------------------------------------------------------------------
void __fastcall TForm1::Edit6Change(TObject *Sender)
{
TColor col = clYellow;
if (CheckFloatValue (Edit6->Text.c_str())) col = clWhite;
Edit6->Color = col;
}
//---------------------------------------------------------------------------


bool TForm1::get_speed_m_s (float &val)
{
bool rv = false;
float radius_small, radius_big, radius_midl, speed_m_s, rotate_hz;
do  {
    if (!get_rotate_hz (rotate_hz)) break;
    if (!get_small_radius (radius_small)) break;
    if (!get_big_radius (radius_big)) break;

    radius_midl = (radius_big + radius_small) / 2;

    speed_m_s = (radius_midl * 6.28) * rotate_hz;
    val = speed_m_s;
    rv = true;

    } while (false);
return rv;
}



void __fastcall TForm1::Button2Click(TObject *Sender)
{
bool f_result_ok = false;
float widtg_mag, width_nc, lenght_mag, empty_disk_lenght;
uint32_t cnt_mag;
float radius_small, radius_big, radius_disk, speed_m_s, rotate_hz;
/*
do  {
    if (!get_width_magnet (widtg_mag)) break;
    if (!get_width_nc (width_nc)) break;
    if (!get_induction_zone (lenght_mag)) break;
    if (!get_ident_disk (empty_disk_lenght)) break;
    if (!get_rotate_hz (rotate_hz)) break;
    cnt_mag = get_mag_cnt ();


    // 2piR
    float length_circl = (widtg_mag + width_nc) * cnt_mag;
    radius_small = length_circl / 6.28;
    radius_big = radius_small + lenght_mag;
    radius_disk = radius_big + empty_disk_lenght;
    radius_midl = (radius_big + radius_small) / 2;

    speed_m_s = (radius_midl * 6.28) * rotate_hz;

    f_result_ok = true;
    } while (false);
*/

do  {
    if (!get_small_radius (radius_small)) break;
    if (!get_big_radius (radius_big)) break;
    if (!get_speed_m_s (speed_m_s)) break;
    if (!get_ident_disk (empty_disk_lenght)) break;

    //radius_midl = (radius_big + radius_small) / 2;
    radius_disk = radius_big + empty_disk_lenght;
    f_result_ok = true;
    } while (false);


if (f_result_ok)
    {
    TDString str;
    if (FloatToStr_M (radius_disk, str, 6))
        {
        TDString names = "Disk radius : ";
        names = names + str;
        names = names + " m";
        Memo1->Lines->Add (names.c_str());
        }
    if (FloatToStr_M (radius_disk*100, str, 1))
        {
        TDString names = "Disk radius : ";
        names = names + str;
        names = names + " cm";
        Memo1->Lines->Add (names.c_str());
        }
    if (FloatToStr_M (speed_m_s, str, 2))
        {
        TDString names = "Speed m/s : ";
        names = names + str;
        Memo1->Lines->Add (names.c_str());
        }
    }
}
//---------------------------------------------------------------------------



void __fastcall TForm1::Edit7Change(TObject *Sender)
{
TColor col = clYellow;
if (CheckFloatValue (Edit7->Text.c_str())) col = clWhite;
Edit7->Color = col;
}
//---------------------------------------------------------------------------

void __fastcall TForm1::Edit8Change(TObject *Sender)
{
TColor col = clYellow;
if (CheckFloatValue (Edit8->Text.c_str())) col = clWhite;
Edit8->Color = col;
}
//---------------------------------------------------------------------------



bool TForm1::to_frame (s_setsarray_t *dst)
{
bool rv = false;
    s_setsarray_t local;
    do  {
        if (!dst) break;
        if (!get_Tesla (local.Tesla)) break;
        if (!get_induction_zone (local.mag_lenght_induct_zone)) break;
        if (!get_speed (local.cur_speed_m_sek)) break;
        if (!get_width_magnet (local.mag_width)) break;
        if (!get_width_nc (local.empty_width)) break;
        if (!get_ident_disk (local.empty_lenght)) break;
        if (!get_rotate_hz (local.disk_herz)) break;
        if (!get_coil_volts (local.need_volts)) break;
        if (!get_cuprum_wire_diameter (local.cupr_diam)) break;

        local.mag_cnt = get_mag_cnt ();

        *dst = local;
        rv = true;
        } while (false);

return rv;
}



bool TForm1::from_frame (s_setsarray_t *src)
{
bool rv = false;
if (src)
    {
    TDString str;
    Edit1->Text = FloatToStr_V (src->Tesla, 3).c_str();
    Edit2->Text = FloatToStr_V (src->mag_width, 5).c_str();
    Edit3->Text = FloatToStr_V (src->mag_lenght_induct_zone, 5).c_str();
    Edit4->Text = FloatToStr_V (src->cur_speed_m_sek, 3).c_str();
    Edit5->Text = FloatToStr_V (src->need_volts, 2).c_str();
    Edit6->Text = FloatToStr_V (src->empty_width, 5).c_str();
    Edit7->Text = FloatToStr_V (src->empty_lenght, 5).c_str();
    Edit8->Text = FloatToStr_V (src->disk_herz, 3).c_str();
    Edit9->Text = FloatToStr_V (src->cupr_diam, 3).c_str();
    //Edit1->Text = FloatToStr_V (src->Tesla, 3).c_str();
    CSpinEdit1->Value = src->mag_cnt;
    rv = true;
    }
return rv;
}


void __fastcall TForm1::FormClose(TObject *Sender, TCloseAction &Action)
{
s_setsarray_t data;
bool f_is_save_ok = false;
if (to_frame (&data))
    {
    if (save_sets (def_filename, data)) f_is_save_ok = true;
    }
if (f_is_save_ok)
    {
    f_is_save_ok = false;
    }
}
//---------------------------------------------------------------------------



void __fastcall TForm1::Button3Click(TObject *Sender)
{
float volt_eds;
bool f_result_ok = eds_for_magnets (volt_eds, get_mag_cnt ());

if (f_result_ok)
    {
    TDString str;
    if (FloatToStr_M (volt_eds, str, 8))
        {
        TDString names = "Volts : ";
        names = names + str;
        Memo1->Lines->Add (names.c_str());
        }
    }    
}
//---------------------------------------------------------------------------

void __fastcall TForm1::Button5Click(TObject *Sender)
{
float coil_wire;
if (calc_coil_circles (coil_wire))
    {
    TDString str;
    if (FloatToStr_M (coil_wire, str, 1))
        {
        TDString names = "Витки : ";
        names = names + str;
        Memo1->Lines->Add (names.c_str());
        }
    }
}
//---------------------------------------------------------------------------

void __fastcall TForm1::Button4Click(TObject *Sender)
{
float coil_wire;
if (calc_coil_circles (coil_wire))
    {
    TDString str;
    if (FloatToStr_M (coil_wire / get_mag_cnt (), str, 1))
        {
        TDString names = "Витки : ";
        names = names + str;
        Memo1->Lines->Add (names.c_str());
        }
    }
}
//---------------------------------------------------------------------------

void __fastcall TForm1::Edit5Change(TObject *Sender)
{
TColor col = clYellow;
if (CheckFloatValue (Edit5->Text.c_str())) col = clWhite;
Edit5->Color = col;
}
//---------------------------------------------------------------------------


void __fastcall TForm1::Button6Click(TObject *Sender)
{
float coil_wire_n, coil_lenght, wire_diam, all_meter_wire, all_resistance;
bool f_result = false;
do  {
    if (!calc_coil_circles (coil_wire_n)) break;
    if (!get_one_coil_lenght (coil_lenght)) break;
    if (!get_cuprum_wire_diameter (wire_diam)) break;

    all_meter_wire = coil_wire_n * coil_lenght;

    all_resistance = get_resistance (wire_diam, all_meter_wire);

    f_result = true;
    } while (false);


if (f_result)
    {
    TDString str;
    if (FloatToStr_M (all_meter_wire, str, 1))
        {
        TDString names = "Провода : ";
        names = names + str;
        names = names + " m";
        Memo1->Lines->Add (names.c_str());
        }
    if (FloatToStr_M (all_resistance, str, 1))
        {
        TDString names = "Сопротивление : ";
        names = names + str;
        names = names + " ом";
        Memo1->Lines->Add (names.c_str());
        }
    }    
}



bool TForm1::get_small_radius (float &dst)
{

bool f_result_ok = false;
float widtg_mag, width_nc, lenght_mag;
uint32_t cnt_mag;
float radius_small;

do  {
    if (!get_width_magnet (widtg_mag)) break;
    if (!get_width_nc (width_nc)) break;
    if (!get_induction_zone (lenght_mag)) break;
    cnt_mag = get_mag_cnt ();


    // 2piR
    float length_circl = (widtg_mag + width_nc) * cnt_mag;
    radius_small = length_circl / 6.28;

    dst = radius_small;
    f_result_ok = true;
    } while (false);

return f_result_ok;
}



bool TForm1::get_big_radius (float &dst)
{
bool f_result_ok = false;
float widtg_mag, width_nc, lenght_mag;
uint32_t cnt_mag;
float radius_small, radius_big, radius_disk;

do  {
    if (!get_small_radius (radius_small)) break;
    if (!get_induction_zone (lenght_mag)) break;
    cnt_mag = get_mag_cnt ();

    radius_big = radius_small + lenght_mag;

    dst = radius_big;
    f_result_ok = true;
    } while (false);

return f_result_ok;
}



bool TForm1::get_one_coil_lenght (float &val)
{
bool rv = false;
 float radius, width_big, width_small, lengt_mag, cur_coil;
do  {
    if (!get_induction_zone (lengt_mag)) break;
    if (!get_small_radius (radius)) break;

    uint32_t cnt = get_mag_cnt ();

    width_small = (C_MY2PI*radius) / cnt;
    if (!get_big_radius (radius)) break;
    width_big = (C_MY2PI*radius) / cnt;

    cur_coil = lengt_mag *2 + width_small + width_big;
    val = cur_coil;
    rv = true;
    } while (false);


return rv;
}


//---------------------------------------------------------------------------

void __fastcall TForm1::Edit9Change(TObject *Sender)
{
TColor col = clYellow;
if (CheckFloatValue (Edit9->Text.c_str())) col = clWhite;
Edit9->Color = col;
}
//---------------------------------------------------------------------------



void __fastcall TForm1::BitBtn1Click(TObject *Sender)
{
float speed_m_s;
if (get_speed_m_s (speed_m_s))
    {
    Edit4->Text = FloatToStr_V (speed_m_s, 3).c_str();
    }
}
//---------------------------------------------------------------------------


void __fastcall TForm1::N2Click(TObject *Sender)
{
if (SaveDialog1->Execute())
    {
    s_setsarray_t frame;
    if (to_frame (&frame))
        {
        if (save_sets (SaveDialog1->FileName.c_str(), frame))
            {
            MessageBox (0, "write ok", "write ok", MB_OK);
            }
        }
    }
}
//---------------------------------------------------------------------------

void __fastcall TForm1::N3Click(TObject *Sender)
{
if (OpenDialog1->Execute())
    {
    s_setsarray_t frame;
    if (load_sets (OpenDialog1->FileName.c_str(), frame))
        {
        if (from_frame (&frame))
            {
            MessageBox (0, "read ok", "read ok", MB_OK);
            }
        }
    }
}
//---------------------------------------------------------------------------

