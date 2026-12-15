// 功能：封装音频命令和可选载荷，写入长度和尾部字段后交给串口发送。
// 名称：FUN_080301ca
// 地址：0x80301ca
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080301ca(undefined1 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  char local_28 [24];

  iVar1 = FUN_08020be4();
  if (iVar1 != 1) {
    local_28[0] = '~';
    local_28[1] = (char)param_3 + '\x03';
    local_28[2] = param_1;
    if (param_3 != 0) {
      FUN_0802028c(local_28 + 3,param_2,param_3);
    }
    uVar3 = 1;
    cVar2 = '\0';
    do {
      cVar2 = cVar2 + local_28[uVar3];
      uVar3 = uVar3 + 1 & 0xffff;
    } while ((int)uVar3 <= param_3 + 2);
    local_28[param_3 + 3] = cVar2;
    local_28[param_3 + 4] = -0x11;
    FUN_0803af84(0,local_28,param_3 + 5U & 0xffff);
  }
  return;
}
