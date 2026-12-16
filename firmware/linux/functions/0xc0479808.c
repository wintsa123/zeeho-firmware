// 功能：读取 user_pages_locked。
// 名称：get_user_pages_locked
// 地址：0xc0479808
// 组件：Linux
// 反编译器：Ghidra 12.2

int * get_user_pages_locked(int param_1,int *param_2,uint param_3,int param_4,int *param_5)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uStack_48;
  int iStack_44;
  int *piStack_40;
  int *piStack_3c;
  int *piStack_34;
  int *piStack_30;
  int iStack_2c;

  iVar5 = *(int *)(((uint)&uStack_48 & 0xffffe000) + 0xc);
  iVar6 = *(int *)(iVar5 + 0x178);
  if ((param_5 == (int *)0x0) || (*param_5 == 1)) {
    if (param_4 == 0) {
      piStack_34 = (int *)(param_3 | 2);
    }
    else {
      piStack_34 = (int *)(param_3 | 6);
    }
    iStack_2c = iVar6 + 0x38;
    piVar4 = (int *)0x0;
    piStack_30 = (int *)0x0;
    while( true ) {
      piStack_40 = (int *)0x0;
      uStack_48 = (uint)piStack_34;
      piStack_3c = param_5;
      iStack_44 = param_4;
      piVar2 = (int *)__get_user_pages(iVar5,iVar6,param_1,param_2);
      if (param_5 == (int *)0x0) {
        return piVar2;
      }
      piVar3 = (int *)*param_5;
      if ((piVar3 == (int *)0x0) && (((int)piVar2 < 0 || (param_2 <= piVar2)))) goto LAB_c04798ca;
      if (param_4 == 0) {
        return piVar2;
      }
      if (0 < (int)piVar2) {
        param_2 = (int *)((int)param_2 - (int)piVar2);
        piVar4 = (int *)((int)piVar4 + (int)piVar2);
        if (param_2 == (int *)0x0) {
          piStack_34 = piVar4;
          if (piStack_30 == (int *)0x0) {
            return piVar4;
          }
          goto joined_r0xc0479910;
        }
      }
      if (piVar3 != (int *)0x0) {
        piStack_34 = piVar2;
        piVar3 = piStack_30;
        if (piVar4 != (int *)0x0) {
          piStack_34 = piVar4;
        }
        goto joined_r0xc0479910;
      }
      *param_5 = 1;
      piStack_30 = piVar2;
      down_read(iStack_2c);
      param_1 = param_1 + (int)piStack_30 * 0x1000;
      param_4 = param_4 + (int)piStack_30 * 4;
      uStack_48 = (uint)piStack_34 | 0x800;
      iStack_44 = param_4;
      piStack_40 = piVar3;
      piStack_3c = piVar3;
      piVar2 = (int *)__get_user_pages(iVar5,iVar6,param_1,1);
      if (piVar2 != (int *)0x1) break;
      param_2 = (int *)((int)param_2 + -1);
      piVar4 = (int *)((int)piVar4 + 1);
      if (param_2 == (int *)0x0) {
LAB_c04798ea:
        piVar2 = piVar4;
        goto LAB_c04798ec;
      }
      param_4 = param_4 + 4;
      param_1 = param_1 + 0x1000;
      piStack_30 = (int *)0x1;
    }
    if ((int)piVar2 < 2) {
      if (piVar4 != (int *)0x0) goto LAB_c04798ea;
LAB_c04798ec:
      piVar3 = (int *)*param_5;
      piStack_34 = piVar2;
joined_r0xc0479910:
      if (piVar3 == (int *)0x0) {
        return piStack_34;
      }
      up_read(iVar6 + 0x38);
      *param_5 = 0;
      return piStack_34;
    }
  }
LAB_c04798ca:
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc04798ca);
  (*pcVar1)();
}
