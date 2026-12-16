// 功能：检查 reqid。
// 名称：check_reqid
// 地址：0xc06c4860
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 check_reqid(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  byte *pbVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;

  pbVar1 = (byte *)(param_1 + 0x117);
  uVar3 = 0;
  if (*pbVar1 != 0) {
    uVar4 = 0;
    while( true ) {
      piVar2 = (int *)(param_1 + 0x14c);
      uVar4 = uVar4 + 1;
      param_1 = param_1 + 0x40;
      if (*piVar2 == *param_4) break;
      if (uVar4 == *pbVar1) {
        return 0;
      }
    }
    uVar3 = 0xffffffef;
  }
  return uVar3;
}
