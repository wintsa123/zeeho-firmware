// 功能：功能未能确认。读写 0x80204058 的字，向 0x8020405c 写入字，按 v0 是否为零选择路径，调用 0x800482ec。
// 名称：FUN_80045028
// 地址：0x80045028
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80045028(int param_1,undefined4 param_2)

{
  if (iRam80204058 != param_1) {
    (*pcRam8020024c)(0x80045089,0,100,1,1);
    uRam80204060 = FUN_800482ec(1);
    uRam80204064 = FUN_800482ec(0);
  }
  iRam80204058 = param_1;
  uRam8020405c = param_2;
  return;
}
