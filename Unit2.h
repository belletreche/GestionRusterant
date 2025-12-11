//---------------------------------------------------------------------------

#ifndef Unit2H
#define Unit2H
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
#include <Vcl.ExtCtrls.hpp>
#include <Vcl.Imaging.jpeg.hpp>
#include <Vcl.Skia.hpp>
#include <Vcl.Dialogs.hpp>
//---------------------------------------------------------------------------
class TForm2 : public TForm
{
__published:	// Composants gérés par l'EDI
	TPanel *Panel1;
	TButton *Button1;
	TButton *Button2;
	TButton *Button3;
	TButton *Button5;
	TButton *Button6;
	TButton *Button7;
	TButton *Button9;
	TButton *Button10;
	TButton *Button11;
	TButton *Button13;
	TButton *Button14;
	TButton *Button15;
	TPanel *Panel2;
	TPanel *Panel4;
	TPanel *Panel6;
	TPanel *Panel5;
	TLabel *Label1;
	TLabel *Label2;
	TListBox *lstPrices;
	TPanel *Panel3;
	TPanel *Panel7;
	TLabel *Label3;
	TLabel *Label4;
	TLabel *Label5;
	TEdit *Edit2;
	TEdit *Edit3;
	TEdit *Edit4;
	TPanel *Panel8;
	TLabel *Label6;
	TLabel *Label7;
	TLabel *Label8;
	TEdit *EdCost;
	TEdit *Edit7;
	TComboBox *ComboBox1;
	TButton *Button4;
	TButton *Button8;
	TButton *Button12;
	TButton *Button16;
	TButton *Button17;
	TButton *Button18;
	TLabel *Label9;
	TLabel *Label10;
	TImage *Image1;
	TImage *image;
	TImage *Image3;
	TImage *Image4;
	TImage *Image5;
	TImage *Image7;
	TImage *Image8;
	TImage *Image9;
	TImage *Image12;
	TImage *Image14;
	TImage *Image15;
	TLabel *Label11;
	TLabel *Label12;
	TLabel *Label13;
	TLabel *Label15;
	TLabel *Label16;
	TLabel *Label17;
	TLabel *Label18;
	TLabel *Label20;
	TLabel *Label22;
	TLabel *Label23;
	TLabel *Label25;
	TLabel *Label26;
	TLabel *Label27;
	TLabel *Label28;
	TImage *Image2;
	TImage *Image10;
	TImage *Image13;
	TLabel *Label19;
	TImage *Image6;
	TLabel *Label21;
	TImage *Image11;
	TLabel *Label24;
	TLabel *Label14;
	TSaveDialog *SaveDialog1;
	TOpenDialog *OpenDialog1;
	void __fastcall Button18Click(TObject *Sender);
	void __fastcall Button1Click(TObject *Sender);
	void __fastcall Button15Click(TObject *Sender);
	void __fastcall Image1Click(TObject *Sender);
	void __fastcall imageClick(TObject *Sender);
	void __fastcall Image3Click(TObject *Sender);
	void __fastcall Image4Click(TObject *Sender);
	void __fastcall Image5Click(TObject *Sender);
	void __fastcall Image6Click(TObject *Sender);
	void __fastcall Image10Click(TObject *Sender);
	void __fastcall Image7Click(TObject *Sender);
	void __fastcall Image8Click(TObject *Sender);
	void __fastcall Image9Click(TObject *Sender);
	void __fastcall Image15Click(TObject *Sender);
	void __fastcall Image11Click(TObject *Sender);
	void __fastcall Image12Click(TObject *Sender);
	void __fastcall Image13Click(TObject *Sender);
	void __fastcall Image14Click(TObject *Sender);
	void __fastcall Button8Click(TObject *Sender);
	void __fastcall Button16Click(TObject *Sender);
	void __fastcall Button12Click(TObject *Sender);
	void __fastcall Button4Click(TObject *Sender);
private:	// Déclarations utilisateur
double itemCost  ;
double p;
double a;
double tax=12;
public:		// Déclarations utilisateur
	__fastcall TForm2(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm2 *Form2;
//---------------------------------------------------------------------------
#endif
