object Form1: TForm1
  Left = 720
  Top = 190
  Width = 643
  Height = 702
  BorderIcons = [biSystemMenu]
  Caption = 'Magnet induction'
  Color = clBtnFace
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -11
  Font.Name = 'MS Sans Serif'
  Font.Style = []
  Menu = MainMenu1
  OldCreateOrder = False
  OnActivate = FormActivate
  OnClose = FormClose
  PixelsPerInch = 96
  TextHeight = 13
  object Label1: TLabel
    Left = 136
    Top = 94
    Width = 201
    Height = 13
    Caption = #1053#1072#1087#1088#1103#1078#1077#1085#1085#1086#1089#1090#1100' '#1074' '#1088#1072#1073#1086#1095#1077#1081' '#1079#1086#1085#1077' '#1074#1058#1077#1089#1083#1072
  end
  object Label3: TLabel
    Left = 136
    Top = 124
    Width = 186
    Height = 13
    Caption = #1044#1083#1080#1085#1072' '#1079#1086#1085#1099' '#1080#1085#1076#1091#1082#1094#1080#1080' '#1074' '#1087#1088#1086#1074#1086#1076#1077' '#1074' '#1084
  end
  object Label4: TLabel
    Left = 136
    Top = 156
    Width = 189
    Height = 13
    Caption = #1057#1082#1086#1088#1086#1089#1090#1100' '#1087#1077#1088#1077#1084#1077#1097#1077#1085#1080#1103' '#1084#1072#1075#1085#1080#1090#1072' '#1084'/c'
  end
  object Label2: TLabel
    Left = 136
    Top = 284
    Width = 132
    Height = 13
    Caption = #1052#1072#1075#1085#1080#1090#1086#1074' '#1085#1072' '#1086#1076#1085#1086#1084' '#1076#1080#1089#1082#1077
  end
  object Label5: TLabel
    Left = 136
    Top = 188
    Width = 95
    Height = 13
    Caption = #1064#1080#1088#1080#1085#1072' '#1084#1072#1075#1085#1080#1090#1072' '#1084
  end
  object Label7: TLabel
    Left = 136
    Top = 222
    Width = 254
    Height = 13
    Caption = #1056#1072#1089#1089#1090#1086#1103#1085#1080#1077' '#1084#1077#1078#1076#1091' '#1084#1072#1075#1085#1080#1090#1072#1084#1080' '#1087#1086' '#1084#1072#1083#1086#1081' '#1086#1088#1073#1080#1090#1077' '#1084
  end
  object Label8: TLabel
    Left = 136
    Top = 252
    Width = 109
    Height = 13
    Caption = #1054#1090#1089#1090#1091#1087' '#1086#1090' '#1082#1088#1072#1103' '#1076#1080#1089#1082#1072
  end
  object Label9: TLabel
    Left = 520
    Top = 156
    Width = 91
    Height = 13
    Caption = #1054#1073#1086#1088#1086#1090#1099' '#1074' '#1075#1077#1088#1094#1072#1093
  end
  object Label6: TLabel
    Left = 440
    Top = 476
    Width = 155
    Height = 13
    Caption = #1042#1086#1083#1100#1090#1099' '#1076#1083#1103' '#1090#1077#1082#1091#1097#1077#1081' '#1089#1082#1086#1088#1086#1089#1090#1080
  end
  object Label10: TLabel
    Left = 432
    Top = 568
    Width = 88
    Height = 13
    Caption = #1076#1080#1072#1084#1077#1090#1088' '#1087#1088#1086#1074#1086#1076#1072
  end
  object Edit1: TEdit
    Left = 8
    Top = 88
    Width = 121
    Height = 21
    TabOrder = 0
    OnChange = Edit1Change
  end
  object Edit3: TEdit
    Left = 8
    Top = 120
    Width = 121
    Height = 21
    TabOrder = 1
    OnChange = Edit3Change
  end
  object Button1: TButton
    Left = 344
    Top = 360
    Width = 273
    Height = 25
    Caption = #1056#1072#1089#1095#1080#1090#1072#1090#1100' '#1101#1076#1089' '#1086#1090' 1 '#1084#1072#1075#1085#1080#1090#1072
    TabOrder = 2
    OnClick = Button1Click
  end
  object Edit4: TEdit
    Left = 8
    Top = 152
    Width = 121
    Height = 21
    TabOrder = 3
    OnChange = Edit4Change
  end
  object Memo1: TMemo
    Left = 8
    Top = 320
    Width = 329
    Height = 305
    ScrollBars = ssBoth
    TabOrder = 4
  end
  object Edit2: TEdit
    Left = 8
    Top = 184
    Width = 121
    Height = 21
    TabOrder = 5
    OnChange = Edit2Change
  end
  object CSpinEdit1: TCSpinEdit
    Left = 8
    Top = 280
    Width = 121
    Height = 22
    MaxValue = 1000
    MinValue = 1
    TabOrder = 6
    Value = 1
  end
  object Edit6: TEdit
    Left = 8
    Top = 216
    Width = 121
    Height = 21
    TabOrder = 7
    OnChange = Edit6Change
  end
  object Button2: TButton
    Left = 344
    Top = 320
    Width = 273
    Height = 25
    Caption = #1056#1072#1089#1095#1080#1090#1072#1090#1100' '#1088#1072#1076#1080#1091#1089' '#1088#1086#1090#1086#1088#1072'  '#1087#1086' '#1073#1086#1083#1100#1096#1086#1081' '#1086#1088#1073#1080#1090#1077
    TabOrder = 8
    OnClick = Button2Click
  end
  object Edit7: TEdit
    Left = 8
    Top = 248
    Width = 121
    Height = 21
    TabOrder = 9
    OnChange = Edit7Change
  end
  object Edit8: TEdit
    Left = 440
    Top = 152
    Width = 73
    Height = 21
    TabOrder = 10
    OnChange = Edit8Change
  end
  object BitBtn1: TBitBtn
    Left = 352
    Top = 152
    Width = 81
    Height = 17
    Caption = '<<'
    TabOrder = 11
    OnClick = BitBtn1Click
  end
  object Button3: TButton
    Left = 344
    Top = 400
    Width = 273
    Height = 25
    Caption = #1056#1072#1089#1095#1080#1090#1072#1090#1100' '#1091#1095#1072#1089#1090#1086#1082' '#1101#1076#1089' '#1086#1090' '#1074#1089#1077#1093' '#1084#1072#1075#1085#1080#1090#1086#1074
    TabOrder = 12
    OnClick = Button3Click
  end
  object Edit5: TEdit
    Left = 344
    Top = 472
    Width = 81
    Height = 21
    TabOrder = 13
    OnChange = Edit5Change
  end
  object Button4: TButton
    Left = 344
    Top = 536
    Width = 273
    Height = 25
    Caption = #1056#1072#1089#1095#1080#1090#1072#1090#1100' '#1082#1086#1083#1080#1095#1077#1089#1090#1074#1086' '#1074#1080#1090#1082#1086#1074' '#1076#1083#1103' '#1074#1089#1077#1075#1086' '#1088#1086#1090#1086#1088#1072
    TabOrder = 14
    OnClick = Button4Click
  end
  object Button5: TButton
    Left = 344
    Top = 504
    Width = 273
    Height = 25
    Caption = #1056#1072#1089#1095#1080#1090#1072#1090#1100' '#1082#1086#1083#1080#1095#1077#1089#1090#1074#1086' '#1074#1080#1090#1082#1086#1074' '#1076#1083#1103' '#1086#1076#1085#1086#1081' '#1082#1072#1090#1091#1096#1082#1080
    TabOrder = 15
    OnClick = Button5Click
  end
  object Button6: TButton
    Left = 344
    Top = 600
    Width = 273
    Height = 25
    Caption = #1057#1086#1087#1088#1086#1090#1080#1074#1083#1077#1085#1080#1077' '#1074#1089#1077#1093' '#1086#1073#1084#1086#1090#1086#1082', '#1087#1086#1090#1077#1088#1080' '#1080' '#1084#1086#1097#1085#1086#1089#1090#1100
    TabOrder = 16
    OnClick = Button6Click
  end
  object Edit9: TEdit
    Left = 344
    Top = 568
    Width = 81
    Height = 21
    TabOrder = 17
    OnChange = Edit9Change
  end
  object MainMenu1: TMainMenu
    Left = 264
    Top = 32
    object N1: TMenuItem
      Caption = #1050#1086#1085#1092#1080#1075#1091#1088#1072#1094#1080#1103
      object N2: TMenuItem
        Caption = #1057#1086#1093#1088#1072#1085#1080#1090#1100
        OnClick = N2Click
      end
      object N3: TMenuItem
        Caption = #1047#1072#1075#1088#1091#1079#1080#1090#1100
        OnClick = N3Click
      end
      object N4: TMenuItem
        Caption = '-'
      end
      object N5: TMenuItem
        Caption = #1042#1099#1093#1086#1076
      end
    end
  end
  object SaveDialog1: TSaveDialog
    Left = 136
    Top = 48
  end
  object OpenDialog1: TOpenDialog
    Left = 192
    Top = 40
  end
end
