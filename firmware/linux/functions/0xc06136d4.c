// 功能：写入 flush 请求：仅接受值 1，调用传感器类的 flush 回调并返回写入长度，其他值或空回调报错。
// 名称：sensors_flush_store
// 地址：0xc06136d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int sensors_flush_store(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int aiStack_1c [2];

  iVar3 = *(int *)(param_1 + 0x4c);
  aiStack_1c[0] = 0;
  iVar1 = _kstrtoul(param_3,10,aiStack_1c);
  if (iVar1 == 0) {
    if (aiStack_1c[0] == 1) {
      pcVar2 = *(code **)(iVar3 + 0x80);
      if (pcVar2 == (code *)0x0) {
        dev_err(param_1,"Invalid sensor class flush handle\n");
        iVar1 = -0x16;
      }
      else {
        iVar1 = (*pcVar2)(iVar3);
        if (iVar1 == 0) {
          iVar1 = param_4;
        }
      }
    }
    else {
      dev_err(param_1,"Flush: Invalid value of input, input=%ld\n");
      iVar1 = -0x16;
    }
  }
  return iVar1;
}
