// 功能：功能未能确认。写入 v1+0x10 指向的字节，调用 0x80040bdc。
// 名称：FUN_80056a00
// 地址：0x80056a00
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_80056a00(void)

{
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;

  uStack_10 = 1;
  uStack_f = 2;
  uStack_e = 3;
  uStack_d = 4;
  FUN_80040bdc(4,&uStack_10);
  return 0;
}
