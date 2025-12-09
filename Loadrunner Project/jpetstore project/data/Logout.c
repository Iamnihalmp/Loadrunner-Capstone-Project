Logout()
{

	lr_start_transaction("sign out");

	web_add_header("Accept-Language", 
		"en-GB,en;q=0.9");

	web_url("Account.action_2", 
		"URL=https://petstore.octoperf.com/actions/Account.action?signoff=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://petstore.octoperf.com/actions/Catalog.action", 
		"Snapshot=t9.inf", 
		"Mode=HTML", 
		LAST);

	lr_end_transaction("sign out",LR_AUTO);

	return 0;
}