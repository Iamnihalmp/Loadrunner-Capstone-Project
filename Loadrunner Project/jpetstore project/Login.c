Login()
{

	lr_start_transaction("login");

	web_add_header("Accept-Language", 
		"en-GB,en;q=0.9");

	web_submit_data("Account.action",
		"Action=https://petstore.octoperf.com/actions/Account.action",
		"Method=POST",
		"RecContentType=text/html",
		"Referer=https://petstore.octoperf.com/actions/Order.action?newOrderForm=",
		"Snapshot=t8.inf",
		"Mode=HTML",
		ITEMDATA,
		"Name=username", "Value=nihalmp", ENDITEM,
		"Name=password", "Value=iamnihalmp", ENDITEM,
		"Name=signon", "Value=Login", ENDITEM,
		"Name=_sourcePage", "Value={_sourcePage}", ENDITEM,
		"Name=__fp", "Value={__fp}", ENDITEM,
		LAST);

	lr_end_transaction("login",LR_AUTO);

	return 0;
}
