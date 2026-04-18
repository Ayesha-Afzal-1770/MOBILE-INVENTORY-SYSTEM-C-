#include<iostream>
#include<string>
using namespace std;
int main()
{
	string phone[5]={"Vivo","Apple","Tecno","Oppo","Samsung"};
	string vivo[4]={"vivo y33s","vivo v23","vivo v40","vivo v50"};
	string Apple[5]={"iphone 11 pro","iphone 12","iphone 12 pro","iphone 13","iphone 14"};
	string Tecno[4]={"tecno camon 40","tecno camon 30s","tecno spark 30 pro","tecno pova 6 neo"};
	string Oppo[4]={"oppo reno 13","oppo reno 12","oppo A5 pro","oppo find X8s"};
	string Samsung[4]={"Samsung galaxy S25 ultra","Samsung galaxy S24","Samsung galaxy A56 5G","Samsung galaxy Z fold 6"};
	 
	 cout<<("Enter your choice:")<<endl;
	    for(int i=0;i<5;i++)
	    {
	    	cout<<i+1<<"."<<phone[i]<<endl;	  
		
}
	int ch;
	  cout<<"choose any number"<<endl;
	  cin>>ch;
	   if(ch==1)
	   {
	   	cout<<"vivo phones:"<<endl;
	   	for(int i=0;i<4;i++)
	   	{
		   
           cout<<i+1<<"."<<vivo[i]<<endl;
        }
	   	  int vivoch;
	   	    cout<<"select :"<<endl;
	   	    cin>>vivoch;
	   	  if(vivoch==1)
	   	     {
	   	     	cout<<"\n Features of vivo y33s :"<<endl;
	   	     	cout<<"Display  : '6.58-Inch AMOLED "<<endl;
	   	     	cout<<"Processor:  MediaTek Helio G80 "<<endl;
	   	     	cout<<"Storage  :  4GB RAM and 128GB Internal storage "<<endl;
	   	     	cout<<"Battery  :  5000mah  "<<endl;
	   	     	cout<<"Camera   :  50MP main, 2MP depth and 2MP macro"<<endl;
	   	     	cout<<"prize    :  49,999 Rs "<<endl;
			}
	     else if(vivoch==2)
	   	     {
	   	     	cout<<"\n Features of vivo v23 5G :"<<endl;
	   	     	cout<<"Display  :  6.44-Inch AMOLED "<<endl;
	   	     	cout<<"Processor:  Octa-core "<<endl;
	   	     	cout<<"Storage  :  12GB RAM and 256GB Internal storage "<<endl;
	   	     	cout<<"Battery  :  4200mah  "<<endl;
	   	     	cout<<"Camera   :  64MP main, 8MP ultra wide angle and 2MP macro"<<endl;
	   	     	cout<<"Price    :  99,999 Rs"<<endl;	
			 }
		 else if(vivoch==3)
		     {
		        cout<<"\n Features of vivo v40 :"<<endl;
	   	     	cout<<"Display  :  6.78-Inch AMOLED "<<endl;
	   	     	cout<<"Processor:  Octa-core "<<endl;
	   	     	cout<<"Storage  :  12GB RAM and 512GB Internal storage "<<endl;
	   	     	cout<<"Battery  :  5500mah  "<<endl;
	   	     	cout<<"Camera   :  50MP main and 50MP ultra wide angle"<<endl;
	   	     	cout<<"Price    :  126,899 Rs"<<endl;
			 }
		 else if(vivoch==4)	
		     {
		     	cout<<"\n Features of vivo v50  :"<<endl;
	   	     	cout<<"Display  :  6.77-Inch AMOLED "<<endl;
	   	     	cout<<"Processor:  Octa-core "<<endl;
	   	     	cout<<"Storage  :  12GB RAM and 512GB Internal storage "<<endl;
	   	     	cout<<"Battery  :  5700mah  "<<endl;
	   	     	cout<<"Camera   :  50MP main and 50MP ultra wide angle"<<endl;
	   	     	cout<<"Price    :  149,999 Rs"<<endl;
			 }
		
	   }
	else if(ch==2)
	   {
	   	cout<<"Apple phones:"<<endl;
	   	  for(int i=0;i<5;i++)
	   	   {
	   	   	cout<<i+1<<"."<<Apple[i]<<endl;
	   	   }
	   	   int applech;
	   	    cout<<"select no:";
	   	    cin>>applech;
	   	    if(applech==1)
	   	    {
	   	    	cout<<"\n Features of iphone 11 pro  :"<<endl;
	   	     	cout<<"Display  :  5.8 inches, OLED, 1125 x 2436 pixels, 458 ppi  "<<endl;
	   	     	cout<<"Processor:  Apple A13 Bionic "<<endl;
	   	     	cout<<"Storage  :  64GB, 256GB, 512GB "<<endl;
	   	     	cout<<"Battery  :  3046 mAh, fast charging (18W)  "<<endl;
	   	     	cout<<"Camera   :  Triple-camera setup - 12MP main, 12MP telephoto, 12MP ultra-wide"<<endl;
	   	     	cout<<"Price    :  $999 "<<endl;	
		    }
		    else if(applech==2)
		    {
		    	cout<<"\n Features of iphone 12  :"<<endl;
	   	     	cout<<"Display  :  6.1 inches, Super Retina HD, 1080 x 2532 pixels"<<endl;
	   	     	cout<<"Processor:  Apple A14 Bionic "<<endl;
	   	     	cout<<"Storage  :  64GB, 128GB, 256GB "<<endl;
	   	     	cout<<"Battery  :  Not available  "<<endl;
	   	     	cout<<"Camera   :  Dual-camera setup - 12MP main, 12MP ultra-wide"<<endl;
	   	     	cout<<"Price    :  $999"<<endl;
			}
			else if(applech==3)
			{
				cout<<"\n Features of iphone 12 pro  :"<<endl;
				cout<<"Display  :  6.1 inches, Super Retina XDR"<<endl;
	   	     	cout<<"Processor:  Apple A14 Bionic "<<endl;
	   	     	cout<<"Storage  :  64GB, 256GB, 512GB "<<endl;
	   	     	cout<<"Battery  :  2815 mAh, fast charging"<<endl;
	   	     	cout<<"Camera   :  Triple-camera setup - 12MP main, 12MP telephoto, 12MP ultra-wide"<<endl;
	   	     	cout<<"Price    :   $1000"<<endl;
	   	     
			}
			else if(applech==4)
			{
				cout<<"\n Features of iphone 13  :"<<endl;
	   	     	cout<<"Display  :  6.1 inches, 2532 x 1170 pixels, 60Hz refresh rate"<<endl;
	   	     	cout<<"Processor:  Apple A15 Bionic "<<endl;
	   	     	cout<<"Storage  :  128GB, 256GB, 512GB "<<endl;
	   	     	cout<<"Battery  :  3227 mAh, fast charging (up to 18W)  "<<endl;
	   	     	cout<<"Camera   :  Dual-camera setup - 12MP main, 12MP ultra-wide"<<endl;
	   	     	cout<<"Price    :  "<<endl;
			}
			else if(applech==5)
			{
				cout<<"\n Features of iphone 14  :"<<endl;
	   	     	cout<<"Display  :  6.1 inches, LTPO Super Retina XDR OLED, 120Hz, HDR10, Dolby Vision"<<endl;
	   	     	cout<<"Processor:  Apple A16 Bionic"<<endl;
	   	     	cout<<"Storage  :  128GB, 256GB, 512GB, 1TB "<<endl;
	   	     	cout<<"Battery  :  3200 mAh (estimated), fast charging (up to 20W) "<<endl;
	   	     	cout<<"Camera   :  Triple-camera setup - 48MP main, 12MP telephoto, 12MP ultra-wid"<<endl;
	   	     	cout<<"Price    :  Rs 505,999 - Rs 530,999 (in Pakistan) ¹ ²"<<endl;
			}
    	}
	   else if(ch==3)
	   {
	   	cout<<"Tecno phones:"<<endl;
	   	  for(int i=0;i<4;i++)
	   	    {
	   	    cout<<i+1<<"."<<Tecno[i]<<endl;
			}
		 int tecnoch;
		   cout<<"select no"<<endl;
		   cin>>tecnoch;
		   if(tecnoch==1)
		   {
		   		cout<<"\n Features of tecno camon 40  :"<<endl;
	   	     	cout<<"Display  :  6.78 inches, AMOLED, 120Hz refresh rate"<<endl;
	   	     	cout<<"Processor:  Mediatek Helio G99 Ultimate "<<endl;
	   	     	cout<<"Storage  :  256GB ROM + 16GB RAM "<<endl;
	   	     	cout<<"Battery  :  5000mAh, 33W fast charging  "<<endl;
	   	     	cout<<"Camera   :  50MP main camera"<<endl;
	   	     	cout<<"Price    :  Approximately Rs 70,000 - 80,000"<<endl;
		   }
		   else if(tecnoch==2)
		   {
		   		cout<<"\n Features of tecno camon 30s  :"<<endl;
	   	     	cout<<"Display  :  6.78 inches, AMOLED, 120Hz refresh rate"<<endl;
	   	     	cout<<"Processor:  Mediatek Helio G99 Ultimate "<<endl;
	   	     	cout<<"Storage  :  256GB ROM + 12GB RAM "<<endl;
	   	     	cout<<"Battery  :  5000mAh, 70W fast charging  "<<endl;
	   	     	cout<<"Camera   :  50MP main camera"<<endl;
	   	     	cout<<"Price    :  Approximately Rs 60,000 - 70,000"<<endl;
		   }
		   else if(tecnoch==3)
		   {
		   		cout<<"\n Features of tecno spark 30 pro  :"<<endl;
	   	     	cout<<"Display  :  6.78 inches, IPS LCD, 90Hz refresh rate"<<endl;
	   	     	cout<<"Processor:  Mediatek Helio G99 "<<endl;
	   	     	cout<<"Storage  :  256GB ROM + 12GB RAM "<<endl;
	   	     	cout<<"Battery  :  5000mAh, 18W fast charging  "<<endl;
	   	     	cout<<"Camera   :  50MP main camera"<<endl;
	   	     	cout<<"Price    :  Approximately Rs 50,000 - 60,000"<<endl;
		   }
		   else if(tecnoch==4)
		   {
		   		cout<<"\n Features of tecno pova 6 neo :"<<endl;
	   	     	cout<<"Display  :   6.78 inches, IPS LCD, 90Hz refresh rate"<<endl;
	   	     	cout<<"Processor:  Mediatek Helio G99 "<<endl;
	   	     	cout<<"Storage  :  256GB ROM + 12GB RAM"<<endl;
	   	     	cout<<"Battery  :  7000mAh, 18W fast charging  "<<endl;
	   	     	cout<<"Camera   :  50MP main camera"<<endl;
	   	     	cout<<"Price    :  Approximately Rs 40,000 - 50,000"<<endl;
		   }
		   
	   }
	   else if(ch==4)
	   {
	     cout<<"Oppo phones:";
	      for(int i=0;i<4;i++)
	        {
	        	cout<<i+1<<"."<<Oppo[i]<<endl;
	       	}
	    int oppoch;
	      cout<<"select no;";
	      cin>>oppoch;
	      if(oppoch==1)
	      {
	      		cout<<"\n Features of oppo reno 13   :"<<endl;
	   	     	cout<<"Display  :  AMOLED or IPS LCD displays with high resolutions and aspect ratios."<<endl;
	   	     	cout<<"Processor:  Qualcomm Snapdragon or MediaTek processors."<<endl;
	   	     	cout<<"Storage  :  128GB, 256GB, and 512GB "<<endl;
	   	     	cout<<"Battery  :  4000mAh to 5000mAh  "<<endl;
	   	     	cout<<"Camera   :  primary, ultra-wide-angle, and telephoto lenses"<<endl;
	   	     	cout<<"Price    :   Rs. 149,999"<<endl;
		  }
		  else if(oppoch==2)
		  {
		  		cout<<"\n Features of oppo reno 12  :"<<endl;
	   	     	cout<<"Display  :  AMOLED or IPS LCD displays with high resolutions and aspect ratios"<<endl;
	   	     	cout<<"Processor:  Qualcomm Snapdragon or MediaTek processors"<<endl;
	   	     	cout<<"Storage  :  128GB, 256GB, and 512GB"<<endl;
	   	     	cout<<"Battery  :  4000mAh to 5000mAh  "<<endl;
	   	     	cout<<"Camera   :  primary, ultra-wide-angle, and telephoto lenses"<<endl;
	   	     	cout<<"Price    :  144,999 to Rs. 152,999"<<endl;
		  }
		  else if(oppoch==3)
		  {
		  		cout<<"\n Features of oppo A5 pro :"<<endl;
	   	     	cout<<"Display  :  AMOLED or IPS LCD displays with high resolutions and aspect ratios"<<endl;
	   	     	cout<<"Processor:  Qualcomm Snapdragon or MediaTek processors "<<endl;
	   	     	cout<<"Storage  :  128GB, 256GB, and 512GB"<<endl;
	   	     	cout<<"Battery  :  4000mAh to 5000mAh  "<<endl;
	   	     	cout<<"Camera   :  primary, ultra-wide-angle, and telephoto lenses"<<endl;
	   	     	cout<<"Price    :  Rs. 54,999"<<endl;
		  }
		  else if(oppoch==4)
		  {
		  		cout<<"\n Features of oppo find X8s  :"<<endl;
	   	     	cout<<"Display  :  AMOLED or IPS LCD displays with high resolutions and aspect ratios"<<endl;
	   	     	cout<<"Processor:  Qualcomm Snapdragon or MediaTek processors "<<endl;
	   	     	cout<<"Storage  :  128GB, 256GB, and 512GB"<<endl;
	   	     	cout<<"Battery  :  4000mAh to 5000mAh  "<<endl;
	   	     	cout<<"Camera   :  primary, ultra-wide-angle, and telephoto lenses"<<endl;
	   	     	cout<<"Price    :   Rs. 297,999"<<endl;
		  }
		  
	    }
	else if(ch==5)
     	{
     		cout<<"Samsung phones"<<endl;
     		for(int i=0;i<4;i++)
     		 {
     		 	cout<<i+1<<"."<<Samsung[i]<<endl;
     		 }
     	int samch;
     	  cout<<"Select no:"<<endl;
          cin>>samch;
		   if(samch==1)
		   {
		   		cout<<"\n Features of Samsung galaxy S25 ultra  :"<<endl;
	   	     	cout<<"Display  :  6.9-inch Dynamic LTPO AMOLED 2X with 1440 x 3120 "<<endl;
	   	     	cout<<"Processor:  Qualcomm Snapdragon 8 Elite (3 nm) with Octa-core CPU"<<endl;
	   	     	cout<<"Storage  :  512GB internal storage with 12GB RAM, no memory card slot  "<<endl;
	   	     	cout<<"Battery  :  5000mAh Li-ion battery with 45W wired fast charging   "<<endl;
	   	     	cout<<"Camera   :  200MP primary sensor, 10MP telephoto lens 50MP ultra-wide lens"<<endl;
	   	     	cout<<"Price    :  Rs. 439,999"<<endl;
		   } 
		   else if(samch==2)
		   {
		   		cout<<"\n Features of Samsung galaxy S24  :"<<endl;
	   	     	cout<<"Display  :   6.2-inch AMOLED display with 120Hz refresh rate "<<endl;
	   	     	cout<<"Processor:  Qualcomm Snapdragon 8 Gen 3 "<<endl;
	   	     	cout<<"Storage  :  128GB or 256GB internal storage"<<endl;
	   	     	cout<<"Battery  :  4000mAh battery "<<endl;
	   	     	cout<<"Camera   :  Triple camera setup with 50MP primary sensor, 12MP ultra-wide lens,"<<endl;
	   	     	cout<<"Price    :  $799"<<endl;
			}    
			else if(samch==3)
			{
				cout<<"\n Features of Samsung galaxy A56 5G  :"<<endl;
	   	     	cout<<"Display  :  6.7 inches 1080 x 2340 pixels"<<endl;
	   	     	cout<<"Processor:  Octa-core processor "<<endl;
	   	     	cout<<"Storage  :  Internal Memory 256GB and RAM 8GB or 12GB"<<endl;
	   	     	cout<<"Battery  :  5000mAh  "<<endl;
	   	     	cout<<"Camera   :  50MP primary sensor, 12MP ultra-wide lens, and 5MP macro lens"<<endl;
	   	     	cout<<"Price    :  Rs. 137,999 "<<endl;
		    }
			else if(samch==4)
			{
				cout<<"\n Features of Samsung galaxy Z fold 6 :"<<endl;
	   	     	cout<<"Display  :  7.6 inches 1856 x 2160 pixels"<<endl;
	   	     	cout<<"Processor:  Octa-core processor"<<endl;
	   	     	cout<<"Storage  :  256GB, 512GB, or 1TB"<<endl;
	   	     	cout<<"Battery  :  4400mAh"<<endl;
	   	     	cout<<"Camera   :  Primary 50MP ,Telephoto 10MP and Ultra-wide 12MP "<<endl;
	   	     	cout<<"Price    :  Rs. 604,999"<<endl;
			 }	
			 	 
    	} 
	  else
	  {
	  	cout<<"invalid number"<<endl;
	  }
}

