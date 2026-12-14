// 功能：申请 16 字节诊断记录，写入事件头 04 ff 0d 和输入标识，再提交诊断数据。
// 名称：FUN_00107f2c
// 地址：0x107f2c
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00107f2c(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _DAT_40071010 = (undefined1 *)func_0x0008214c(0x10,2,param_3,param_4,param_4);
  *_DAT_40071010 = 4;
  _DAT_40071010[1] = 0xff;
  _DAT_40071010[2] = 0xd;
  _DAT_40071010[3] = param_1;
  *(undefined4 *)(_DAT_40071010 + 4) = param_2;
  *(undefined4 *)(_DAT_40071010 + 8) = param_3;
  *(undefined4 *)(_DAT_40071010 + 0xc) = param_4;
  do {
  } while ((_DAT_40071008 & 1) != 0);
  _DAT_4007101c = _DAT_4007101c | 0x10;
  _DAT_40071020 = _DAT_40071020 | 0x10;
  _DAT_40071008 = _DAT_40071008 | 1;
  return;
}
