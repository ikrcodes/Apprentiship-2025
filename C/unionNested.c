#include "stdio.h"
#include "stdlib.h"
union contry
{
    int cid;

    union state
    {
        int sid;
        union city
        {
            int cityid;
        } ct;

    } st;

} c;

void main()
{
    c.cid = 10;
    printf("Contry id:%d\n", c.cid);
    c.st.sid = 20;

    printf("State id:%d\n", c.st.sid);
    c.st.ct.cityid = 30;

    printf("City id:%d\n", c.st.ct.cityid);
}