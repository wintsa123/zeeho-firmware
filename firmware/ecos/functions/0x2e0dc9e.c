// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e0dc3a，操作全局量 LAB_ram_02e0dcc0，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e0dc9e
// 地址：0x2e0dc9e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0dc9e(byte *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;

  bVar6 = false;
  pbVar4 = (byte *)0x0;
  uVar8 = 0;
  uVar7 = 0;
  iVar5 = 0;
LAB_ram_02e0dcc0:
  do {
    if (8 < (int)param_2) {
      iVar5 = (uint)*param_1 + iVar5 * 0x100;
      if (((iVar5 != 0x7ffe8001) && (iVar5 != -0xe0ff18)) ||
         (iVar2 = FUN_ram_02e0dc3a(param_1,param_2), iVar2 != 0)) {
        param_1 = param_1 + 1;
        param_2 = param_2 - 1;
        goto LAB_ram_02e0dcc0;
      }
      bVar6 = (bool)(bVar6 ^ 1);
    }
    uVar3 = (int)param_1 - (int)pbVar4;
    if (bVar6) {
      uVar8 = uVar3;
    }
    else {
      uVar7 = uVar3;
    }
    if (uVar7 == uVar8) {
      param_1 = param_1 + -3;
      do {
        if (param_2 <= uVar3) {
          return 0x32;
        }
        param_1 = param_1 + uVar3;
        param_2 = param_2 - uVar3;
        pbVar4 = param_1;
        do {
          bVar1 = *pbVar4;
          pbVar4 = pbVar4 + 1;
          iVar5 = (uint)bVar1 + iVar5 * 0x100;
        } while (pbVar4 != param_1 + 4);
      } while ((iVar5 == 0x7ffe8001) || (iVar5 == -0xe0ff18));
      return 0;
    }
    pbVar4 = param_1;
    if ((int)param_2 < 9) {
      return 0;
    }
  } while( true );
}
