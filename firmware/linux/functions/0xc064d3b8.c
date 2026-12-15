// 功能：查找 xt match/target 的修订版本：持协议族 xt 锁遍历对应链表，strcmp 匹配名称并比较 revision，选择精确版本或不超过请求版本的最大可用版本，返回版本号、AF_UNSPEC(0) 表示无匹配或负错误码。
// 名称：xt_find_revision
// 地址：0xc064d3b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 xt_find_revision(int param_1,char *param_2,uint param_3,int param_4,uint *param_5)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  int *piVar9;

  iVar7 = param_1 * 0x1c;
  mutex_lock(_DAT_c084d0cc + iVar7);
  iVar1 = _DAT_c084d0cc;
  iVar4 = (int)(short)param_1;
  uVar6 = 0xffffffff;
  if (param_4 != 1) {
    piVar5 = (int *)(_DAT_c084d0cc + iVar4 * 0x1c + 0xc);
    piVar9 = (int *)*piVar5;
    if (piVar5 == piVar9) goto LAB_c064d446;
    do {
      bVar8 = false;
LAB_c064d400:
      do {
        iVar4 = strcmp((char *)(piVar9 + 2),param_2);
        if (iVar4 == 0) {
          uVar3 = (uint)*(byte *)((int)piVar9 + 0x25);
          if ((int)uVar6 < (int)uVar3) {
            uVar6 = uVar3;
          }
          if (param_3 == uVar3) {
            piVar9 = (int *)*piVar9;
            bVar8 = true;
            if (piVar5 == piVar9) goto LAB_c064d4a4;
            goto LAB_c064d400;
          }
        }
        piVar9 = (int *)*piVar9;
      } while (piVar5 != piVar9);
      bVar2 = (bool)(bVar8 ^ 1);
      while( true ) {
        if (param_1 == 0) {
          bVar2 = false;
        }
        param_1 = 0;
        if (!bVar2) goto LAB_c064d4ce;
        piVar5 = (int *)(iVar1 + 0xc);
        piVar9 = (int *)*piVar5;
        if (piVar5 != piVar9) break;
LAB_c064d446:
        bVar2 = true;
        bVar8 = false;
      }
    } while( true );
  }
  do {
    piVar5 = (int *)(iVar1 + iVar4 * 0x1c + 0x14);
    piVar9 = (int *)*piVar5;
    if (piVar5 == piVar9) {
      bVar2 = true;
      bVar8 = false;
    }
    else {
      bVar8 = false;
LAB_c064d472:
      do {
        iVar4 = strcmp((char *)(piVar9 + 2),param_2);
        if (iVar4 == 0) {
          uVar3 = (uint)*(byte *)((int)piVar9 + 0x25);
          if ((int)uVar6 < (int)uVar3) {
            uVar6 = uVar3;
          }
          if (param_3 == uVar3) {
            piVar9 = (int *)*piVar9;
            bVar8 = true;
            if (piVar9 == piVar5) goto LAB_c064d4a4;
            goto LAB_c064d472;
          }
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != piVar5);
      bVar2 = (bool)(bVar8 ^ 1);
    }
    if (param_1 == 0) {
      bVar2 = false;
    }
    param_1 = 0;
    if (!bVar2) goto LAB_c064d4ce;
    iVar4 = 0;
  } while( true );
LAB_c064d4a4:
  mutex_unlock(iVar1 + iVar7);
  goto LAB_c064d4ac;
LAB_c064d4ce:
  mutex_unlock(iVar1 + iVar7);
  if (uVar6 == 0xffffffff) {
    *param_5 = 0xfffffffe;
    return 0;
  }
  if (!bVar8) {
    *param_5 = 0xffffffa3;
    return 1;
  }
LAB_c064d4ac:
  *param_5 = uVar6;
  return 1;
}
