homePage()
{

	lr_start_transaction("verify title");

	lr_end_transaction("verify title",LR_AUTO);

	lr_start_transaction("enter the store");

	web_add_header("Accept-Language", 
		"en-GB,en;q=0.9");

	lr_think_time(23);

	web_url("Catalog.action", 
		"URL=https://petstore.octoperf.com/actions/Catalog.action", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://petstore.octoperf.com/", 
		"Snapshot=t2.inf", 
		"Mode=HTML", 
		LAST);

	lr_end_transaction("enter the store",LR_AUTO);

	return 0;
}
