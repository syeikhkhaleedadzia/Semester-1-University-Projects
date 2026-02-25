 #include <stdio.h>
 main()
 {
 	long int beli,disc,total;
 	printf("masukkan pembelian:");scanf("%d",&beli);
 	if(beli>=100000)
 	{
 		disc=0.1*beli;
 		total=beli-disc;
 		printf("jadi pembelian adalah:%ld\n",beli);
 		printf("jadi discount adalah:%ld\n",disc);
 		printf("jadi total pembayaran adalah:%ld\n",total);
	}
	 else
	 {
	 	disc=0.05*beli;
	 	total=beli-disc;
	 }
	 	printf("jadi pembelian adalah:%ld\n",beli);
 		printf("jadi discount adalah:%ld\n",disc);
 		printf("jadi total pembayaran adalah:%ld\n",total);
 }
