buyItem()
{

	lr_start_transaction("select type");

	web_add_auto_header("Accept-Language", 
		"en-GB,en;q=0.9");

	web_url("Catalog.action;jsessionid=CFFD3CA7B7F6A08CEFCF64434DD36EDC", 
		"URL=https://petstore.octoperf.com/actions/Catalog.action;jsessionid=CFFD3CA7B7F6A08CEFCF64434DD36EDC?viewCategory=&categoryId=FISH", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://petstore.octoperf.com/actions/Catalog.action", 
		"Snapshot=t3.inf", 
		"Mode=HTML", 
		LAST);

	lr_end_transaction("select type",LR_AUTO);

	lr_think_time(47);

	lr_start_transaction("select prod");

	web_link("FI-SW-01", 
		"Text=FI-SW-01", 
		"Snapshot=t4.inf", 
		LAST);

	lr_end_transaction("select prod",LR_AUTO);

	lr_think_time(29);

	lr_start_transaction("select item");

	web_link("EST-1", 
		"Text=EST-1", 
		"Snapshot=t5.inf", 
		LAST);

	lr_end_transaction("select item",LR_AUTO);

	return 0;
}
