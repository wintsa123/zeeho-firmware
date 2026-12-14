// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80044520，根据条件分支处理。
// 名称：FUN_800487ec
// 地址：0x800487ec
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800487ec(undefined1 param_1)

{
  int iVar1;

  uRam802071f5 = 1;
  if (((uRam802051ce & 0x7f01) != 0) || ((bRam80206bc0 & 1) != 0)) {
    if (((uRam802051ce & 1) == 0) && ((bRam80206bc0 & 1) == 0)) {
      FUN_80044520(param_1);
    }
    else {
      iVar1 = (*pcRam802003c4)();
      if (iVar1 == 1) {
        (*pcRam8020046c)();
      }
    }
  }
  return;
}
