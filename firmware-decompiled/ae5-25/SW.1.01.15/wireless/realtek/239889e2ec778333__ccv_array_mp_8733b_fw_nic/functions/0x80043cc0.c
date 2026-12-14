// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_800426d4、FUN_800429e0、FUN_80043ac0、FUN_8004fa7c、FUN_8004fa14，根据条件分支处理。
// 名称：FUN_80043cc0
// 地址：0x80043cc0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80043cc0(char param_1,undefined1 param_2)

{
  int iVar1;

  iVar1 = FUN_800426d4();
  if (iVar1 == 0) {
    if (param_1 != '\x01') {
      FUN_800429e0(param_2);
      return;
    }
    FUN_80043ac0(4,1,param_2);
  }
  else {
    if (param_1 == '\0') {
      FUN_8004fa7c();
      return;
    }
    FUN_8004fa14();
  }
  FUN_800405bc(0);
  return;
}
