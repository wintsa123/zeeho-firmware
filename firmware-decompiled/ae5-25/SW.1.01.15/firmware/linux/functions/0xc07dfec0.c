// 功能：功能未能确认；可见对 hasExclusiveAccess 的调用。
// 名称：__kuser_cmpxchg64
// 地址：0xc07dfec0
// 组件：Linux
// 反编译器：Ghidra 12.2

int __kuser_cmpxchg64(uint *param_1,uint *param_2,uint *param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;

  uVar3 = *param_1;
  uVar4 = param_1[1];
  uVar5 = *param_2;
  uVar6 = param_2[1];
  do {
    uVar2 = *param_3 ^ uVar3;
    bVar7 = false;
    if (uVar2 == 0) {
      uVar2 = param_3[1] ^ uVar4;
      bVar7 = uVar2 == 0;
    }
    if (bVar7) {
      bVar1 = (bool)hasExclusiveAccess(param_3);
      uVar2 = 1;
      if (bVar1) {
        uVar2 = 0;
        *param_3 = uVar5;
        param_3[1] = uVar6;
      }
    }
  } while (bVar7 && uVar2 == 1);
  return -uVar2;
}
