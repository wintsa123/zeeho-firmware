// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80055b64、FUN_8005558c、FUN_800551b4，根据条件分支处理，返回处理结果。
// 名称：FUN_80055ec4
// 地址：0x80055ec4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

uint FUN_80055ec4(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_80055b64();
  if ((iVar1 == 0) || (iVar1 = FUN_8005558c(param_1,param_2), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_800551b4(param_1,param_3,param_4);
    uVar2 = (-uVar2 | uVar2) >> 0x1f;
  }
  return uVar2;
}
