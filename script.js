function trigger() {
    document.getElementById("hover").addEventListener("mouseover", popup);

    function popup() {
        alert("🏦 Welcome to XYZ Bank!");
    }
}

function registerCustomer() {
    document.getElementById("demo").style.display = "none";
}

function validateCustomer() {

    let custId = document.getElementById("custID").value.trim();

    if (custId === "") {
        document.getElementById("result").style.color = "red";
        document.getElementById("result").innerHTML =
            "Customer ID can't be blank.";
    }
    else if (custId.includes("XYZ")) {
        document.getElementById("result").style.color = "green";
        document.getElementById("result").innerHTML =
            "✅ Customer ID is valid. You can generate your coupon.";
    }
    else {
        document.getElementById("result").style.color = "red";
        document.getElementById("result").innerHTML =
            "❌ Invalid Customer ID.";
    }

}

function generateCoupon() {

    let custId = document.getElementById("custID").value.trim();

    if (custId.includes("XYZ")) {

        let coupon = custId + "DWL2026";

        document.getElementById("result").style.color = "blue";
        document.getElementById("result").innerHTML =
            "🎁 Your Diwali Coupon Code: <b>" + coupon + "</b>";

    }
    else {

        document.getElementById("result").style.color = "red";
        document.getElementById("result").innerHTML =
            "Please validate a valid customer ID first.";

    }

}