// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_800426e8、FUN_80041ac8、FUN_8004156c、FUN_8004adc0、func_0x800176bc。
// 名称：FUN_80044e08
// 地址：0x80044e08
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80044e08(void)

{
  (*pcRam80200174)(0x80206d94,0,0xc0);
  (*pcRam80200174)(0x80207024,0,0x2c);
  FUN_800426e8();
  uRam80206d9e = 1;
  uRam80206d9f = 1;
  uRam80206da0 = 0x60;
  uRam802051b9 = 2;
  uRam80206dac = 6;
  FUN_80041ac8();
  *puRam80201800 = 0xffff;
  FUN_8004156c(0,0);
  FUN_8004156c(2,0xc);
  FUN_8004156c(1,0xc);
  FUN_8004adc0(0x80206da8,0);
  uRam802051bf = 0xf;
  bRam802051c0 = bRam802051c0 & 1 | 0x28;
  uRam802051c1 = 7;
  uRam802051be = 2;
  cRam80206db4 = (cRam80206de5 + '\x05') * '\b';
  uRam80206db5 = 0x60;
  uRam80206da3 = 0;
  uRam80206da4 = 0;
  uRam80206e54 = 0x10;
  uRam80206e55 = 0x18;
  uRam80206e59 = 5;
  (*pcRam8020021c)(0,0);
  (*pcRam8020021c)(1,0);
  (*pcRam8020021c)(2,0);
  (*pcRam8020021c)(3,0);
  (*pcRam8020021c)(4,0);
  *pbRam80201424 = *pbRam80201424 & 0xf8;
  (*pcRam80200214)(0xff,0,0);
  uRam80206b86 = 0;
  *puRam80201440 = (undefined1)uRam80206dac;
  *pbRam80201444 = *pbRam80201444 & 0xf8 | 5;
  func_0x800176bc(0x80206e90,0,0x184);
  uRam80206e30 = 0xc;
  uRam80206d97 = 0xc;
  uRam80206e31 = 0;
  uRam80206e33 = 0;
  FUN_80044de0();
  return;
}
