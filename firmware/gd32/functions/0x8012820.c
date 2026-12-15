// 功能：根据振荡器选择轮询时钟就绪标志，在规定计数内等待状态变化。
// 名称：FUN_08012820
// 地址：0x8012820
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08012820(uint param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  if (param_1 == 0x800) {
    iVar2 = 0x3ffffff;
    do {
      iVar1 = FUN_08012804(0x801);
      if (iVar1 != 0) break;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar2 = FUN_08012804(0x801);
    bVar3 = iVar2 != 0;
  }
  else if (param_1 < 0x801) {
    if (param_1 == 0x10) {
      iVar2 = 0xffff;
      do {
        iVar1 = FUN_08012804(0x11);
        if (iVar1 != 0) break;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      iVar2 = FUN_08012804(0x11);
      bVar3 = iVar2 != 0;
    }
    else if (param_1 == 0x18) {
      iVar2 = 0xfffff;
      do {
        iVar1 = FUN_08012804(0x19);
        if (iVar1 != 0) break;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      iVar2 = FUN_08012804(0x19);
      bVar3 = iVar2 != 0;
    }
    else if (param_1 == 0) {
      iVar2 = 0x500;
      do {
        iVar1 = FUN_08012804(1);
        if (iVar1 != 0) break;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      iVar2 = FUN_08012804(1);
      bVar3 = iVar2 != 0;
    }
    else {
      bVar3 = false;
    }
  }
  else if (param_1 == 0x900) {
    iVar2 = 0xfffff;
    do {
      iVar1 = FUN_08012804(0x901);
      if (iVar1 != 0) break;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar2 = FUN_08012804(0x901);
    bVar3 = iVar2 != 0;
  }
  else if (param_1 == 0x3010) {
    iVar2 = 0xfffff;
    do {
      iVar1 = FUN_08012804(0x3011);
      if (iVar1 != 0) break;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar2 = FUN_08012804(0x3011);
    bVar3 = iVar2 != 0;
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}
