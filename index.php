<?php

$conn = new mysqli(
    "sql113.infinityfree.com",
    "if0_41265018",
    "geometrycrash2",
    "if0_41265018_users"
);

$username = $_POST["username"];
$password = $_POST["password"];

$sql = "SELECT password FROM users WHERE username=?";
$stmt = $conn->prepare($sql);

$stmt->bind_param("s", $username);
$stmt->execute();

$result = $stmt->get_result();

if ($row = $result->fetch_assoc()) {

    if (password_verify($password, $row["password"])) {
        echo "OK";
    } else {
        echo "WRONG_PASSWORD";
    }

} else {
    echo "NO_USER";
}
?>