//---------------------------------------------------------------------------

#ifndef Unit1H
#define Unit1H
//---------------------------------------------------------------------------
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>
#include "CSPIN.h"
#include <stdint.h>
#include <Buttons.hpp>
#include <Dialogs.hpp>
#include <Menus.hpp>
//---------------------------------------------------------------------------
#pragma pack (push,1)
#define C_PREAMBLE_A 0xAA
#define C_PREAMBLE_B 0x55

typedef struct {
    float Tesla;
    float mag_lenght_induct_zone;
    float mag_width;
    float empty_width;
    float empty_lenght;
    float disk_herz;
    float cur_speed_m_sek;
    float need_volts;
    uint32_t mag_cnt;
    float cupr_diam;
} s_setsarray_t;

typedef struct {
    uint8_t preamble_a;
    s_setsarray_t arr;
    uint8_t preamble_b;
} s_filesetts_t;
#pragma pack (pop)

class TForm1 : public TForm
{
__published:	// IDE-managed Components
        TEdit *Edit1;
        TLabel *Label1;
        TEdit *Edit3;
        TLabel *Label3;
        TButton *Button1;
        TEdit *Edit4;
        TLabel *Label4;
    TMemo *Memo1;
    TEdit *Edit2;
    TLabel *Label2;
    TCSpinEdit *CSpinEdit1;
    TLabel *Label5;
    TEdit *Edit6;
    TLabel *Label7;
    TButton *Button2;
    TEdit *Edit7;
    TLabel *Label8;
    TEdit *Edit8;
    TLabel *Label9;
    TBitBtn *BitBtn1;
    TButton *Button3;
    TEdit *Edit5;
    TButton *Button4;
    TLabel *Label6;
    TButton *Button5;
    TButton *Button6;
    TLabel *Label10;
    TEdit *Edit9;
    TMainMenu *MainMenu1;
    TMenuItem *N1;
    TMenuItem *N2;
    TMenuItem *N3;
    TMenuItem *N4;
    TMenuItem *N5;
    TSaveDialog *SaveDialog1;
    TOpenDialog *OpenDialog1;
        void __fastcall Edit1Change(TObject *Sender);

        void __fastcall Edit3Change(TObject *Sender);
        void __fastcall Edit4Change(TObject *Sender);
    void __fastcall Button1Click(TObject *Sender);
    void __fastcall FormActivate(TObject *Sender);
    void __fastcall Edit2Change(TObject *Sender);

    void __fastcall Edit6Change(TObject *Sender);
    void __fastcall Button2Click(TObject *Sender);
    void __fastcall Edit7Change(TObject *Sender);
    void __fastcall Edit8Change(TObject *Sender);
    void __fastcall FormClose(TObject *Sender, TCloseAction &Action);
    void __fastcall Button3Click(TObject *Sender);
    void __fastcall Button5Click(TObject *Sender);
    void __fastcall Button4Click(TObject *Sender);
    void __fastcall Edit5Change(TObject *Sender);
    void __fastcall Button6Click(TObject *Sender);
    void __fastcall Edit9Change(TObject *Sender);
    void __fastcall BitBtn1Click(TObject *Sender);
    void __fastcall N2Click(TObject *Sender);
    void __fastcall N3Click(TObject *Sender);
    
private:	// User declarations
        void column_check (TObject *Sender);
        bool f_is_activated;
        bool load_sets (char *name, s_setsarray_t &dst);
        bool save_sets (char *name, const s_setsarray_t &src);
        bool to_frame (s_setsarray_t *dst);
        bool from_frame (s_setsarray_t *src);

public:		// User declarations
        __fastcall TForm1(TComponent* Owner);

        bool eds_for_magnets (float &dst, uint16_t cnt);

        float get_resistance (float diam, float lenght_m);
        bool get_one_coil_lenght (float &val);

        bool get_Tesla (float &dst);
        bool get_delt_mag_to_wire (float &dst);
        bool get_induction_zone (float &dst);
        bool get_speed (float &dst);

        bool get_small_radius (float &dst);
        bool get_big_radius (float &dst);

        bool get_speed_m_s (float &val);

        bool get_cuprum_wire_diameter (float &dst);

        bool get_width_magnet (float &dst);
        bool get_width_nc (float &dst);
        bool get_ident_disk (float &dst);
        bool get_rotate_hz (float &dst);

        bool get_coil_volts (float &dst);

        bool calc_coil_circles (float &dst);

        uint32_t get_mag_cnt ();
};
//---------------------------------------------------------------------------
extern PACKAGE TForm1 *Form1;
//---------------------------------------------------------------------------
#endif
