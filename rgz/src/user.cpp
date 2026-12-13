#include "user.h"

User::User(int id, const QString &name, const QString &login, const QString &password, const QString &role)
    : m_id(id), m_name(name), m_login(login), m_password(password), m_role(role) {}
int User::id() const { return m_id; }
QString User::name() const { return m_name; }
QString User::login() const { return m_login; }
QString User::password() const { return m_password; }
QString User::role() const { return m_role; }
QJsonObject User::toJson() const { return {{"id",m_id},{"name",m_name},{"login",m_login},{"password",m_password},{"role",m_role}}; }
User User::fromJson(const QJsonObject &o) { return User(o["id"].toInt(),o["name"].toString(),o["login"].toString(),o["password"].toString(),o["role"].toString()); }
