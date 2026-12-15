// 功能：xt match/target 列表的公共 next 回调：按当前遍历状态在表链/entries 数组间前进，跨表或跨协议族时切换并加锁/解锁全局 xt 锁，返回下一个表项或 NULL。
// 名称：xt_mttg_seq_next.constprop.0
// 地址：0xc064df5c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * xt_mttg_seq_next_constprop_0(int param_1,uint *param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;

  piVar4 = *(int **)(param_1 + 0x48);
  cVar1 = (char)piVar4[2];
  if (cVar1 == '\x01') {
    iVar3 = *(int *)piVar4[1];
    piVar4[1] = iVar3;
    if (iVar3 == *piVar4) {
      mutex_unlock(_DAT_c084d0cc);
      mutex_lock(_DAT_c084d0cc + (uint)*(byte *)((int)piVar4 + 9) * 0x1c);
      iVar3 = _DAT_c084d0cc + (uint)*(byte *)((int)piVar4 + 9) * 0x1c;
      if (param_3 == 0) {
        iVar3 = iVar3 + 0xc;
      }
      else {
        iVar3 = iVar3 + 0x14;
      }
      piVar4[1] = iVar3;
      *piVar4 = iVar3;
      *(undefined *)(piVar4 + 2) = (&DAT_c06f95f0)[*(byte *)(piVar4 + 2)];
    }
LAB_c064df82:
    if (param_2 != (uint *)0x0) {
      uVar2 = *param_2;
      *param_2 = uVar2 + 1;
      param_2[1] = param_2[1] + (uint)(0xfffffffe < uVar2);
      return piVar4;
    }
  }
  else {
    if (cVar1 == '\x02') {
      iVar3 = *(int *)piVar4[1];
      piVar4[1] = iVar3;
      if (iVar3 != *piVar4) goto LAB_c064df82;
    }
    else if (cVar1 == '\0') {
      *(undefined1 *)(piVar4 + 2) = 1;
      mutex_lock(_DAT_c084d0cc);
      if (param_3 == 0) {
        iVar3 = _DAT_c084d0cc + 0xc;
      }
      else {
        iVar3 = _DAT_c084d0cc + 0x14;
      }
      *piVar4 = iVar3;
      piVar4[1] = iVar3;
      goto LAB_c064df82;
    }
    piVar4 = (int *)0x0;
  }
  return piVar4;
}
