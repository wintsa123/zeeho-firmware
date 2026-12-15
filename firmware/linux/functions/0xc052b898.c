// 功能：把请求标志字段按十六进制字节打印到内核日志（"%02x "），用于块层调试。
// 名称：blk_dump_rq_flags
// 地址：0xc052b898
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_dump_rq_flags(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  int iVar4;
  uint uVar5;

  if (*(int *)(param_1 + 0x6c) == 0) {
    puVar3 = &DAT_c0748b44;
  }
  else {
    puVar3 = (undefined2 *)(*(int *)(param_1 + 0x6c) + 0xc);
  }
  printk(&DAT_c07602bc,param_2,puVar3,*(undefined4 *)(param_1 + 0x24),
         *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c));
  iVar4 = *(int *)(param_1 + 0x40);
  uVar2 = 0;
  if (iVar4 != 0) {
    uVar2 = *(uint *)(iVar4 + 0x20);
    if ((uVar2 != 0) && (1 < (*(uint *)(iVar4 + 0xc) >> 0x1d) - 2)) {
      uVar5 = *(int *)(*(int *)(iVar4 + 0x24) * 0xc + *(int *)(iVar4 + 0x58) + 4) -
              *(int *)(iVar4 + 0x28);
      if (uVar5 <= uVar2) {
        uVar2 = uVar5;
      }
    }
  }
  uVar5 = *(uint *)(param_1 + 0x34) >> 9;
  printk(&DAT_c07602e0,uVar5,*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),uVar5,
         (int)uVar2 >> 9);
  printk(&DAT_c0760300,*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44),
         *(undefined4 *)(param_1 + 0x34));
  if (*(int *)(param_1 + 0x24) != 2) {
    return;
  }
  printk(&DAT_c0760320);
  iVar4 = 0;
  do {
    puVar1 = (undefined1 *)(*(int *)(param_1 + 0xb0) + iVar4);
    iVar4 = iVar4 + 1;
    printk("%02x ",*puVar1);
  } while (iVar4 != 0x10);
  printk("\n");
  return;
}
