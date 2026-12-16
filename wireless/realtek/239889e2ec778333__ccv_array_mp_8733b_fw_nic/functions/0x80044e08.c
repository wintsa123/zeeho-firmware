// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_800426e8、FUN_80041ac8、FUN_8004156c、FUN_8004adc0、func_0x80017660。
// 名称：FUN_80044e08
// 地址：0x80044e08
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80044e08(void)

{
  (*pcRam80200174)(0x80206dac,0,0xc0);
  (*pcRam80200174)(0x8020703c,0,0x2c);
  FUN_800426e8();
  uRam80206db6 = 1;
  uRam80206db7 = 1;
  uRam80206db8 = 0x60;
  uRam802051d1 = 2;
  uRam80206dc4 = 6;
  FUN_80041ac8();
  *puRam80201808 = 0xffff;
  FUN_8004156c(0,0);
  FUN_8004156c(2,0xc);
  FUN_8004156c(1,0xc);
  FUN_8004adc0(0x80206dc0,0);
  uRam802051d7 = 0xf;
  bRam802051d8 = bRam802051d8 & 1 | 0x28;
  uRam802051d9 = 7;
  uRam802051d6 = 2;
  cRam80206dcc = (cRam80206dfd + '\x05') * '\b';
  uRam80206dcd = 0x60;
  uRam80206dbb = 0;
  uRam80206dbc = 0;
  uRam80206e6c = 0x10;
  uRam80206e6d = 0x18;
  uRam80206e71 = 5;
  (*pcRam8020021c)(0,0);
  (*pcRam8020021c)(1,0);
  (*pcRam8020021c)(2,0);
  (*pcRam8020021c)(3,0);
  (*pcRam8020021c)(4,0);
  *pbRam8020142c = *pbRam8020142c & 0xf8;
  (*pcRam80200214)(0xff,0,0);
  uRam80206b9e = 0;
  *puRam80201448 = (undefined1)uRam80206dc4;
  *pbRam8020144c = *pbRam8020144c & 0xf8 | 5;
  func_0x80017660(0x80206ea8,0,0x184);
  uRam80206e48 = 0xc;
  uRam80206daf = 0xc;
  uRam80206e49 = 0;
  uRam80206e4b = 0;
  FUN_80044de0();
  return;
}
