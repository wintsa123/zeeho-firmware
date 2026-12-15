// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80043ac0，根据条件分支处理。
// 名称：FUN_80043e90
// 地址：0x80043e90
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80043e90(undefined1 param_1)

{
  uint uVar1;

  bRam80206db1 = bRam80206db1 | 0x10;
  uVar1 = (uint)bRam80206db9;
  if (1 < uVar1) {
    uVar1 = uVar1 - 1;
  }
  (*pcRam80200248)(0x154,0,uVar1 + (bRam80206db8 >> 3));
  if ((bRam80206daf & 4) == 0) {
    FUN_80043ac0(4,1,param_1);
  }
  return;
}
