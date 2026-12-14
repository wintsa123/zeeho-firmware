// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80046634、FUN_80046524，操作全局量 LAB_800466a4，根据条件分支处理。
// 名称：FUN_80046654
// 地址：0x80046654
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80046654(byte param_1)

{
  byte bVar1;

  bVar1 = bRam802046bc;
  if (bRam802046bc == param_1) {
    return;
  }
  bRam802046bc = param_1;
  if (param_1 < 0xf) {
    if (cRam802046bd != '\0') {
      cRam802046bd = '\0';
      goto LAB_800466a4;
    }
  }
  else if (param_1 < 0x24) {
    uRam802046c4 = uRam802046c4 | 1;
    FUN_80046634(4,2,0,0);
  }
  else if (cRam802046bd != '\x01') {
    cRam802046bd = '\x01';
    goto LAB_800466a4;
  }
  if (bVar1 != 0) {
    return;
  }
LAB_800466a4:
  FUN_80046524();
  return;
}
