// 功能：统计当前 bank 内已分配内存总量：加锁遍历分配链表，累加落在当前 bank 的分配大小
// 名称：total_used_in_cur_bank
// 地址：0xc04156fc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int total_used_in_cur_bank(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;

  mutex_lock(&DAT_c08056f8);
  if ((undefined4 **)DAT_c0805704 == &DAT_c0805704) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    puVar1 = (undefined4 *)*DAT_c0805704;
    puVar4 = DAT_c0805704;
    do {
      while (puVar3 = puVar1, uVar2 = puVar4[2], _DAT_c08362a4 != &DAT_c08362a8) {
        if (((_DAT_c08362a4 == &DAT_c08362b0) && (_DAT_c08362b0 <= uVar2)) &&
           (uVar2 < _DAT_c08362b0 + _DAT_c08362b4)) goto LAB_c041575a;
LAB_c0415742:
        puVar1 = (undefined4 *)*puVar3;
        puVar4 = puVar3;
        if ((undefined4 **)puVar3 == &DAT_c0805704) goto LAB_c0415768;
      }
      if ((uVar2 < _DAT_c08362a8) || (_DAT_c08362ac + _DAT_c08362a8 <= uVar2)) goto LAB_c0415742;
LAB_c041575a:
      iVar5 = iVar5 + puVar4[4];
      puVar1 = (undefined4 *)*puVar3;
      puVar4 = puVar3;
    } while ((undefined4 **)puVar3 != &DAT_c0805704);
  }
LAB_c0415768:
  mutex_unlock(&DAT_c08056f8);
  return iVar5;
}
