// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xff00、0x1000、0xffff。
// 名称：FUN_800481c8
// 地址：0x800481c8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800481c8(uint param_1,int param_2,uint param_3)

{
  int iVar1;

  if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
    iVar1 = iRam80201410;
  }
  else {
    iVar1 = iRam80201414;
  }
  *(uint *)((param_1 & 0xffff) + iVar1) = uRam80201984 & param_3 | uRam80201ad8 | param_2 << 0x19;
  return;
}
