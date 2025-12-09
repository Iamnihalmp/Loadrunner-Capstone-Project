homePage()
{

	lr_start_transaction("verify title");
	
	web_reg_find("Text=Welcome to JPetStore 6", 
		LAST);

	lr_end_transaction("verify title",LR_AUTO);
	
	web_url("petstore.octoperf.com", 
		"URL=https://petstore.octoperf.com/", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=", 
		"Snapshot=t1.inf", 
		"Mode=HTML", 
		LAST);


	lr_start_transaction("enter the store");

	web_add_header("Accept-Language", 
		"en-GB,en;q=0.9");

	lr_think_time(23);

/*Correlation comment - Do not change!  Original value='CFFD3CA7B7F6A08CEFCF64434DD36EDC?viewCategory=' Name ='jsessionid' Type ='ResponseBased'*/
	web_reg_save_param_regexp(
		"ParamName=jsessionid",
		"RegExp=jsessionid=(.*?)&amp",
		SEARCH_FILTERS,
		"Scope=Body",
		"IgnoreRedirections=No",
		"RequestUrl=*/Catalog.action*",
		LAST);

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
