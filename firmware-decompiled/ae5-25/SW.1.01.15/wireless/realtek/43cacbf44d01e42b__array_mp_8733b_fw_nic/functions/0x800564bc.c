// 功能：每轮将状态计数加 2。标志未置或高七位超过 4 时结束，否则清标志、递增次数并以参数 5 再次提交自身。
// 名称：FUN_800564bc
// 地址：0x800564bc
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800564bc(void)

{
  bRam8020709f = bRam8020709f + 2;
  if ((cRam802070a0 == '\0') || (4 < bRam8020709f >> 1)) {
    (*pcRam802001ac)(1,uRam80201410);
    FUN_800563b4();
  }
  else {
    cRam802070a0 = '\0';
    cRam802070a3 = cRam802070a3 + '\x01';
    (*pcRam8020024c)(0x800564bd,0,5,1,0);
  }
  return;
}
