// 功能：校验 0xc04 字节 Gamma 结构，依据通道模式和 0xf97a8c 的进度分批写入，每批 128 项。
// 名称：FUN_00f289ec
// 地址：0xf289ec
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f289ec(char *param_1,int param_2)

{
  char cVar1;
  short sVar2;

  if (param_1 == (char *)0x0) {
    return;
  }
  if (param_2 != 0xc04) {
    return;
  }
  cVar1 = *param_1;
  if (cVar1 == '\0') {
    FUN_00f22da4(0);
    _DAT_00f97a8c = 0;
    DAT_00f97a8e = cVar1;
    return;
  }
  if (param_1[1] == '\0') {
    FUN_00f28970(param_1 + 4,0,_DAT_00f97a8c,0x80);
    sVar2 = 0x80;
  }
  else {
    FUN_00f28970(param_1 + 4,1,_DAT_00f97a8c,0x20);
    FUN_00f28970(param_1 + 0x404,2,_DAT_00f97a8c,0x20);
    FUN_00f28970(param_1 + 0x804,3,_DAT_00f97a8c,0x20);
    sVar2 = 0x20;
  }
  _DAT_00f97a8c = sVar2 + _DAT_00f97a8c;
  if (0x1ff < _DAT_00f97a8c) {
    FUN_00f22da4(1);
    DAT_00f97a8f = '\x01';
    DAT_00f97a8e = 0;
    _DAT_00f97a8c = 0;
  }
  FUN_00f22da4(DAT_00f97a8f != '\0');
  return;
}
