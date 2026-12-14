// 功能：按低 16 位偏移定位寄存器。掩码全为 1 时写入完整字，否则读取原值、合并指定位并写回。
// 名称：FUN_8004f10c
// 地址：0x8004f10c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004f10c(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;

  param_1 = param_1 & 0xffff;
  if (param_2 == 0xffffffff) {
    *(int *)(param_1 + iRam80201414) = param_3;
  }
  else {
    uVar1 = FUN_8004f0d0(param_1,0xffffffff);
    uVar2 = (*pcRam80200490)(param_2);
    *(uint *)(param_1 + iRam80201414) = param_3 << (uVar2 & 0x1f) & param_2 | ~param_2 & uVar1;
  }
  return;
}
