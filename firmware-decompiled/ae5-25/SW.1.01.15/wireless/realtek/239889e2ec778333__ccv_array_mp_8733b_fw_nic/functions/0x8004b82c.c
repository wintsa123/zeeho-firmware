// 功能：功能未能确认。读取 0x80200378 的字，按 v0 是否为零选择路径，经 0x80200378 回调。
// 名称：FUN_8004b82c
// 地址：0x8004b82c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004b82c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;

  iVar1 = (*pcRam80200378)(param_3,param_4);
  if (iVar1 == 0) {
    (*pcRam8020037c)(param_1,param_2,param_5);
  }
  return;
}
