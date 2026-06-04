#include<iostream>
using namespace std ;
int main()
{
 int budget = 0 ;
 int sel_idx = 0 ;
 cout<<"Enter Your Budget : ";
 cin >> budget ;
 cout<<"Current Budget : RS "<<budget<<" /-"<<endl;


 char casing[] = {"Boost Tiger PC Case Black,XPG VALOR MESH CompactMid-Tower Chassis,Corsair 480T Airflow Tempered Glass Mid-TowerCase,CoolerMaster CMP 320 ARGB M-ATX Mini-Tower Case,Lian Li LANCOOL205M MESH Gaming Computer Case,Corsair 3000D AIRFLOW Mid-Tower PCCase - Black CC-9011251-WW,ASUS Prime AP201 MicroATX Case White AP201/WHT/TG,Lian Li TU-150WA Silver Aluminum Tempered Glass Mini-ITXComputer Case,Lian Li LANCOOL 205 MESH C ATX Computer Case,CoolerMaster MasterBox 520 Mesh Blackout Airflow ATX Mid-Tower Case\0"};
 int casingprice[] =
{14000,18500,20000,21000,22000,30000,40000,46000,55000,65000};

 char motherboard[] = {"Ryzen,Intel Core i5,Intel Core i3,Intel Core i7,LGA1700,Xeon,Intel Core i9,Pentium 4\0"};
 int motherboardpricing[] =
{140000,185000,250000,300000,320000,330000,380000,390000};

 char RAM[] = {"DDR SDRAM,DDR2 SDRAM,DDR3 SDRAM,DDR4 SDRAM\0"};
 int ramprices[] = {1000,2000,3000,4000};


 char harddrive[] = {"128Gb,256Gb,512Gb,1Tb,5Tb\0"};
 int harddrivepricing[] = {2000,10000,20000,30000,100000};


 char GPU[] = {"Pre-GeForce,GeForce256,GeForce2,GeForce3,GeForce4,GeForce FX,GeForce 6,GeForce 7"};
 int GPUPricing[] =
{20000,30000,40000,50000,60000,70000,80000,90000};
 int srno = 0 ;

 bool in_budget ;
 int input ;
 do{
 cout<<" > Press 1 to Select Casing \n > Press 2 to Select MotherBoard \n >Press 3 to Select RAM \n > Press 4 to Select Harddisk \n > Press 5 to SelectGPU \n > Press 0 to Exit \n";
 cout<<" Your Choice : ";
 cin >> input ;
 if(input == 0)
 {
 break;
 }
 else if(input == 1)
 {
 srno = 1 ;
 cout<<srno<<" .";
 for(int i = 0 ; casing[i] != '\0' ; i++)
 {
 if(casing[i] == ',')
 {
 cout<<" | Rs "<<casingprice[srno-1]<<"/-";
 srno++;
 cout<<endl<<srno<<" .";
 }
 else
 cout<<casing[i];
 }
 cout<<" | Rs "<<casingprice[srno-1]<<"/-";
 cout<<endl;
 cout<<"press 0 If you don not want to buy this thing!: "<<endl;

 in_budget= false ;

 do{
 cout<<"Enter your Choice : ";
 cin >> sel_idx ;
 if(budget - casingprice[sel_idx - 1] < 0)
 {
 cout<<"You can't buy this Thing !!!"<<endl;
 }
 else
 {
 budget = budget - casingprice[sel_idx - 1] ;
 in_budget = true ;
 }
 cout<<"Current Budget : RS "<<budget<<" /-"<<endl;
 }while(in_budget == false);
 }

 ///////

 else if(input == 2)
 {

 srno = 1 ;
 cout<<srno<<" .";
 for(int i = 0 ; motherboard[i] != '\0' ; i++)
 {
 if(motherboard[i] == ',')
 {
 cout<<" | Rs "<<motherboardpricing[srno-1]<<"/-";
 srno++;
 cout<<endl<<srno<<" .";
 }
 else
 cout<<motherboard[i];
 }
 cout<<" | Rs "<<motherboardpricing[srno-1]<<"/-";
 cout<<endl;
 cout<<"press 0 If you don not want to buy this thing!: "<<endl;

 in_budget = false ;

 do{
 cout<<"Enter your Choice : ";
 cin >> sel_idx ;
 if(budget - motherboardpricing[sel_idx - 1] < 0)
 {
 cout<<"You can't buy this Thing !!!"<<endl;
 }
 else
 {
 budget = budget - motherboardpricing[sel_idx - 1] ;
 in_budget = true ;
 }
 cout<<"Current Budget : RS "<<budget<<" /-"<<endl;
 }while(in_budget == false);
 }

 else if(input == 3)
 {

 srno = 1 ;
 cout<<srno<<" .";
 for(int i = 0 ; RAM[i] != '\0' ; i++)
 {
 if(RAM[i] == ',')
 {
 cout<<" | Rs "<<ramprices[srno-1]<<"/-";

 srno++;
 cout<<endl<<srno<<" .";
 }
 else
 cout<<RAM[i];
 }
 cout<<" | Rs "<<ramprices[srno-1]<<"/-";

 cout<<endl;
 cout<<"press 0 If you don not want to buy this thing!: "<<endl;


 in_budget = false ;

 do{
 cout<<"Enter your Choice : ";
 cin >> sel_idx ;
 if(budget - ramprices[sel_idx - 1] < 0)
 {
 cout<<"You can't buy this Thing !!!"<<endl;
 }
 else
 {
 budget = budget - ramprices[sel_idx - 1] ;
 in_budget = true ;
 }
 cout<<"Current Budget : RS "<<budget<<" /-"<<endl;
 }while(in_budget == false);
 }


 else if(input == 4)
 {

 srno = 1 ;
 cout<<srno<<" .";
 for(int i = 0 ; harddrive[i] != '\0' ; i++)
 {
 if(harddrive[i] == ',')
 {
 cout<<" | Rs "<<harddrivepricing[srno-1]<<"/-";

 srno++;
 cout<<endl<<srno<<" .";
 }
 else
 cout<<harddrive[i];
 }
 cout<<" | Rs "<<harddrivepricing[srno-1]<<"/-";

 cout<<endl;
 cout<<"press 0 If you don not want to buy this thing!: "<<endl;


 in_budget = false ;

 do{
 cout<<"Enter your Choice : ";
 cin >> sel_idx ;
 if(budget - harddrivepricing[sel_idx - 1] < 0)
 {
 cout<<"You can't buy this Thing !!!"<<endl;
 }
 else
 {
 budget = budget - harddrivepricing[sel_idx - 1] ;
 in_budget = true ;
 }
 cout<<"Current Budget : RS "<<budget<<" /-"<<endl;
 }while(in_budget == false);
 }



 else if(input == 5)
 {


 srno = 1 ;
 cout<<srno<<" .";
 for(int i = 0 ; GPU[i] != '\0' ; i++)
 {
 if(GPU[i] == ',')
 {
 cout<<" | Rs "<<GPUPricing[srno-1]<<"/-";

 srno++;
 cout<<endl<<srno<<" .";
 }
 else
 cout<<GPU[i];
 }
 cout<<" | Rs "<<GPUPricing[srno-1]<<"/-";

 cout<<endl;
 cout<<"press 0 If you don not want to buy this thing!: "<<endl;

 in_budget = false ;

 do{
 cout<<"Enter your Choice : ";
 cin >> sel_idx ;
 if(budget - GPUPricing[sel_idx - 1] < 0)
 {
 cout<<"You can't buy this Thing !!!"<<endl;
 }
 else
 {
 budget = budget - GPUPricing[sel_idx - 1] ;
 in_budget = true ;
 }
 cout<<"Current Budget : RS "<<budget<<" /-"<<endl;
 }while(in_budget == false);
 }
 else
 {
 cout<<"Wrong Input"<<endl;
 }
 }while(input != 0);
//
 return 0 ;


}
