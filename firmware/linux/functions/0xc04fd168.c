// 功能：检查等待队列 q 是否包含针对 semnum 的有效操作：若队首 sembuf 的 sem_num 等于 semnum，则按 sem_op 符号和 count 标志返回条件真假；首次调用打印一次诊断信息。
// 名称：check_qop.constprop.0
// 地址：0xc04fd168
// 组件：Linux
// 反编译器：Ghidra 12.2

uint check_qop_constprop_0(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 uStack_18;

  puVar3 = *(ushort **)(param_2 + 0x1c);
  if (DAT_c0800a2f == '\0') {
    DAT_c0800a2f = '\x01';
    iVar2 = *(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc);
    uStack_18 = param_4;
    printk(&DAT_c075dcf0,iVar2 + 0x30c,*(undefined4 *)(iVar2 + 0x1e8));
  }
  if (*puVar3 == param_1) {
    uVar1 = (uint)(short)puVar3[1];
    if (param_3 == 0) {
      return uVar1 >> 0x1f;
    }
    uVar1 = (uint)(uVar1 == 0);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
