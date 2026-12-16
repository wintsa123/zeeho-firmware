// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_8004c26c、FUN_8004c22c，操作全局量 LAB_8004c32a，根据条件分支处理，包含循环遍历。
// 名称：FUN_8004c2d4
// 地址：0x8004c2d4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

/* WARNING: Removing unreachable block (ram,0x8004c2e6) */

void FUN_8004c2d4(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = 10;
  do {
    uVar2 = uVar3 & 0xff;
    iVar1 = FUN_8004c26c(uVar2);
    if (iVar1 != 0) goto LAB_8004c32a;
    uVar3 = (int)((uVar3 - 1) * 0x1000000) >> 0x18;
    FUN_8004c22c(uVar2,1);
  } while (uVar3 != 0xffffffff);
  uVar3 = 0xffffffff;
LAB_8004c32a:
  for (; -1 < (int)uVar3; uVar3 = (int)((uVar3 - 1) * 0x1000000) >> 0x18) {
    FUN_8004c22c((param_1 & 0xff) / 0xc,0);
  }
  return;
}
