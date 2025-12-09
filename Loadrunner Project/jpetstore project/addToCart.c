addToCart()
{

	lr_start_transaction("add to cart");

	web_add_auto_header("Accept-Language", 
		"en-GB,en;q=0.9");

	lr_think_time(42);

	web_url("Cart.action",
		"URL=https://petstore.octoperf.com/actions/Cart.action?addItemToCart=&workingItemId={Text}",
		"Resource=0",
		"RecContentType=text/html",
		"Referer=https://petstore.octoperf.com/actions/Catalog.action?viewItem=&itemId={Text}",
		"Snapshot=t6.inf",
		"Mode=HTML",
		LAST);

	lr_end_transaction("add to cart",LR_AUTO);

	lr_think_time(25);

	lr_start_transaction("checkout");

/*Correlation comment - Do not change!  Original value='w2YN4bKjNa2say2B6Gs7Z_XmljQ0OVpatti0tyOt8QCiHLK0Livw14vCIH5nCVBXHt6Oomw7sVL72Npi-Z-QukT_jevEqWOW2fjMEY3s54M=' Name ='_sourcePage' Type ='ResponseBased'*/
	web_reg_save_param_attrib(
		"ParamName=_sourcePage",
		"TagName=input",
		"Extract=value",
		"Name=_sourcePage",
		"Type=hidden",
		SEARCH_FILTERS,
		"IgnoreRedirections=No",
		LAST);

/*Correlation comment - Do not change!  Original value='NLSBl4RTZY58Y2k5UpnJNWQLqHnsKlmAzz06dPzueJbY59ERD_obJt9jl_GqDtYL' Name ='__fp' Type ='ResponseBased'*/
	web_reg_save_param_attrib(
		"ParamName=__fp",
		"TagName=input",
		"Extract=value",
		"Name=__fp",
		"Type=hidden",
		SEARCH_FILTERS,
		"IgnoreRedirections=No",
		LAST);

	web_link("Proceed to Checkout", 
		"Text=Proceed to Checkout", 
		"Snapshot=t7.inf", 
		LAST);

	lr_end_transaction("checkout",LR_AUTO);

	return 0;
}
