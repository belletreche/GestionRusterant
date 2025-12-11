//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Unit2.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm2 *Form2;
//---------------------------------------------------------------------------
__fastcall TForm2::TForm2(TComponent* Owner)
	: TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Button18Click(TObject *Sender)
{
  Form2->Close();
 Application->Terminate();
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Button1Click(TObject *Sender)
{
TButton* b =dynamic_cast<TButton*>(Sender);
  if(b != NULL){
  if(EdCost->Text =="0"){
     EdCost->Text = b->Caption;
  }else{
      EdCost->Text = EdCost->Text + b->Caption;
  }
  }
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Button15Click(TObject *Sender)
{
 EdCost->Text="0";
}
//---------------------------------------------------------------------------
void __fastcall TForm2::Image1Click(TObject *Sender)
{
  itemCost = 0 ;
  itemCost = itemCost + 100;
  lstPrices->Items->Add("boissons gazeuses------------"+FloatToStr(itemCost));

  p = StrToFloat(Edit4->Text)+itemCost;
  Edit4->Text= FloatToStr(p);
  Edit3->Text= FloatToStr(round(p*tax)/100);
  a = StrToFloat(Edit2->Text);
  Edit4->Text = FloatToStr(p + a);
}
//---------------------------------------------------------------------------




void __fastcall TForm2::imageClick(TObject *Sender)
{
  itemCost = 0 ;
  itemCost = itemCost + 200;
  lstPrices->Items->Add("patisserie------------"+FloatToStr(itemCost));

  p = StrToFloat(Edit3->Text)+itemCost;

  Edit3->Text= FloatToStr(round(p*tax)/100);
  a = StrToFloat(Edit2->Text);
  Edit4->Text = FloatToStr(p + a);
}
//---------------------------------------------------------------------------

void __fastcall TForm2::Image3Click(TObject *Sender)
{
   itemCost = 0 ;
  itemCost = itemCost + 50;
  lstPrices->Items->Add("cafee------------"+FloatToStr(itemCost));

  p = StrToFloat(Edit4->Text)+itemCost;
  Edit4->Text= FloatToStr(p);
  Edit3->Text= FloatToStr(round(p*tax)/100);
  a = StrToFloat(Edit2->Text);
  Edit4->Text = FloatToStr(p + a);
}
//---------------------------------------------------------------------------

void __fastcall TForm2::Image4Click(TObject *Sender)
{
 itemCost = 0 ;
  itemCost = itemCost + 300;
  lstPrices->Items->Add("couscous------------"+FloatToStr(itemCost));

  p = StrToFloat(Edit4->Text)+itemCost;
  Edit4->Text= FloatToStr(p);
  Edit3->Text= FloatToStr(round(p*tax)/100);
  a = StrToFloat(Edit2->Text);
  Edit4->Text = FloatToStr(p + a);
}
//---------------------------------------------------------------------------

void __fastcall TForm2::Image5Click(TObject *Sender)
{
 itemCost = 0 ;
  itemCost = itemCost + 330;
  lstPrices->Items->Add("cream------------"+FloatToStr(itemCost));

  p = StrToFloat(Edit4->Text)+itemCost;
  Edit4->Text= FloatToStr(p);
  Edit3->Text= FloatToStr(round(p*tax)/100);
  a = StrToFloat(Edit2->Text);
  Edit4->Text = FloatToStr(p + a);
}
//---------------------------------------------------------------------------

void __fastcall TForm2::Image6Click(TObject *Sender)
{
 itemCost = 0 ;
  itemCost = itemCost + 100;
  lstPrices->Items->Add("salade------------"+FloatToStr(itemCost));

  p = StrToFloat(Edit4->Text)+itemCost;
  Edit4->Text= FloatToStr(p);
  Edit3->Text= FloatToStr(round(p*tax)/100);
  a = StrToFloat(Edit2->Text);
  Edit4->Text = FloatToStr(p + a);
}
//---------------------------------------------------------------------------

void __fastcall TForm2::Image10Click(TObject *Sender)
{
 itemCost = 0 ;
  itemCost = itemCost + 30;
  lstPrices->Items->Add("ice cream------------"+FloatToStr(itemCost));

  p = StrToFloat(Edit4->Text)+itemCost;
  Edit4->Text= FloatToStr(p);
  Edit3->Text= FloatToStr(round(p*tax)/100);
  a = StrToFloat(Edit2->Text);
  Edit4->Text = FloatToStr(p + a);
}
//---------------------------------------------------------------------------

void __fastcall TForm2::Image7Click(TObject *Sender)
{
 itemCost = 0 ;
  itemCost = itemCost + 100;
  lstPrices->Items->Add("patisserie------------"+FloatToStr(itemCost));

  p = StrToFloat(Edit4->Text)+itemCost;
  Edit4->Text= FloatToStr(p);
  Edit3->Text= FloatToStr(round(p*tax)/100);
  a = StrToFloat(Edit2->Text);
  Edit4->Text = FloatToStr(p + a);
}
//---------------------------------------------------------------------------

void __fastcall TForm2::Image8Click(TObject *Sender)
{
 itemCost = 0 ;
  itemCost = itemCost + 22;
  lstPrices->Items->Add("steak------------"+FloatToStr(itemCost));

  p = StrToFloat(Edit4->Text)+itemCost;
  Edit4->Text= FloatToStr(p);
  Edit3->Text= FloatToStr(round(p*tax)/100);
  a = StrToFloat(Edit2->Text);
  Edit4->Text = FloatToStr(p + a);
}
//---------------------------------------------------------------------------


void __fastcall TForm2::Image9Click(TObject *Sender)
{
 itemCost = 0 ;
  itemCost = itemCost + 50;
  lstPrices->Items->Add("croissant------------"+FloatToStr(itemCost));

  p = StrToFloat(Edit4->Text)+itemCost;
  Edit4->Text= FloatToStr(p);
  Edit3->Text= FloatToStr(round(p*tax)/100);
  a = StrToFloat(Edit2->Text);
  Edit4->Text = FloatToStr(p + a);
}
//---------------------------------------------------------------------------

void __fastcall TForm2::Image15Click(TObject *Sender)
{
 itemCost = 0 ;
  itemCost = itemCost + 100;
  lstPrices->Items->Add("borger------------"+FloatToStr(itemCost));

  p = StrToFloat(Edit4->Text)+itemCost;
  Edit4->Text= FloatToStr(p);
  Edit3->Text= FloatToStr(round(p*tax)/100);
  a = StrToFloat(Edit2->Text);
  Edit4->Text = FloatToStr(p + a);
}
//---------------------------------------------------------------------------

void __fastcall TForm2::Image11Click(TObject *Sender)
{
 itemCost = 0 ;
  itemCost = itemCost + 100;
  lstPrices->Items->Add("soup------------"+FloatToStr(itemCost));

  p = StrToFloat(Edit4->Text)+itemCost;
  Edit4->Text= FloatToStr(p);
  Edit3->Text= FloatToStr(round(p*tax)/100);
  a = StrToFloat(Edit2->Text);
  Edit4->Text = FloatToStr(p + a);
}
//---------------------------------------------------------------------------

void __fastcall TForm2::Image12Click(TObject *Sender)
{
 itemCost = 0 ;
  itemCost = itemCost + 400;
  lstPrices->Items->Add("couscous------------"+FloatToStr(itemCost));

  p = StrToFloat(Edit4->Text)+itemCost;
  Edit4->Text= FloatToStr(p);
  Edit3->Text= FloatToStr(round(p*tax)/100);
  a = StrToFloat(Edit2->Text);
  Edit4->Text = FloatToStr(p + a);
}
//---------------------------------------------------------------------------

void __fastcall TForm2::Image13Click(TObject *Sender)
{
 itemCost = 0 ;
  itemCost = itemCost + 400;
  lstPrices->Items->Add("couscous------------"+FloatToStr(itemCost));

  p = StrToFloat(Edit4->Text)+itemCost;
  Edit4->Text= FloatToStr(p);
  Edit3->Text= FloatToStr(round(p*tax)/100);
  a = StrToFloat(Edit2->Text);
  Edit4->Text = FloatToStr(p + a);
}
//---------------------------------------------------------------------------

void __fastcall TForm2::Image14Click(TObject *Sender)
{
 itemCost = 0 ;
  itemCost = itemCost + 100;
  lstPrices->Items->Add("salad------------"+FloatToStr(itemCost));

  p = StrToFloat(Edit4->Text)+itemCost;
  Edit4->Text= FloatToStr(p);
  Edit3->Text= FloatToStr(round(p*tax)/100);
  a = StrToFloat(Edit2->Text);
  Edit4->Text = FloatToStr(p + a);
}
//---------------------------------------------------------------------------

void __fastcall TForm2::Button8Click(TObject *Sender)
{
 if(SaveDialog1->Execute()){
  lstPrices->Items->SaveToFile(SaveDialog1->FileName);
 }
}
//---------------------------------------------------------------------------

void __fastcall TForm2::Button16Click(TObject *Sender)
{
   if(OpenDialog1->Execute()){
	  lstPrices->Items->LoadFromFile(OpenDialog1->FileName);
   }
}
//---------------------------------------------------------------------------

void __fastcall TForm2::Button12Click(TObject *Sender)
{
lstPrices->Items->Clear();
Edit3->Text = "0";
Edit4->Text = "0";
Edit2->Text ="0";
Edit7->Text ="0";
EdCost->Text ="0";
}
//---------------------------------------------------------------------------

void __fastcall TForm2::Button4Click(TObject *Sender)
{
double total = StrToFloatDef
}
//---------------------------------------------------------------------------

