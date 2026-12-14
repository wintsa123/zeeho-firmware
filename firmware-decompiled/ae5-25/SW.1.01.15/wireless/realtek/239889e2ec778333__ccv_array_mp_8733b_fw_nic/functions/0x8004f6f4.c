// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004f6a8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_8004f6f4
// 地址：0x8004f6f4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_8004f6f4(int param_1)

{
  byte bStack_10;
  byte bStack_f;
  undefined1 uStack_e;

  (*pcRam80200178)(&bStack_10,param_1 + 8,8);
  uRam80206bb6 = bStack_10 & 1;
  if ((bStack_10 & 1) == 0) {
    bRam80206bb9 = bRam80206bb9 & 0xf7;
    uRam80206bb4 = 0xff;
    *puRam80201b34 = 0;
  }
  else {
    bRam80206bb9 = bRam80206bb9 | 8;
    uRam80206bb4 = uStack_e;
    uRam80206bb6 = (ushort)bStack_f * 5;
    FUN_8004f6a8(uStack_e);
    (*pcRam80200248)(0x15c,0,uRam80206bb6);
  }
  return 0;
}
