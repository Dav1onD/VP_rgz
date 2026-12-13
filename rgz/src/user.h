#pragma once
#include <QString>
#include <QJsonObject>

class User
{
public:
    User() = default;
    User(int id, const QString &name, const QString &login, const QString &password, const QString &role);
    int id() const;
    QString name() const;
    QString login() const;
    QString password() const;
    QString role() const;
    QJsonObject toJson() const;
    static User fromJson(const QJsonObject &object);
private:
    int m_id = 0;
    QString m_name, m_login, m_password, m_role;
};
