// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// 名称：FUN_00f33350
// 地址：0xf33350
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f33350(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;

  if (param_1 == 0) {
    return 0;
  }
  uVar5 = 0x1f;
  if (param_4 == 1) {
    param_3 = 0xffffffff;
  }
  else {
    param_3 = ~param_3;
  }
  uVar2 = 0;
  do {
    if ((param_3 & 1) != 0) {
      uVar2 = uVar2 | 1 << (uVar5 & 0xff);
    }
    bVar7 = uVar5 != 0;
    uVar5 = uVar5 - 1;
    param_3 = param_3 >> 1;
  } while (bVar7);
  for (iVar1 = 0; iVar1 != param_2; iVar1 = iVar1 + 1) {
    uVar5 = (uint)*(byte *)(param_1 + iVar1);
    uVar6 = 7;
    uVar3 = 0;
    do {
      if ((uVar5 & 1) != 0) {
        uVar3 = uVar3 | 1 << (uVar6 & 0xff) & 0xffU;
      }
      bVar7 = uVar6 != 0;
      uVar6 = uVar6 - 1;
      uVar5 = uVar5 >> 1;
    } while (bVar7);
    uVar2 = uVar2 ^ uVar3 << 0x18;
    cVar4 = '\b';
    do {
      bVar7 = (int)uVar2 < 0;
      cVar4 = cVar4 + -1;
      uVar2 = uVar2 << 1;
      if (bVar7) {
        uVar2 = uVar2 ^ 0x4c11db7;
      }
    } while (cVar4 != '\0');
  }
  uVar3 = 0x1f;
  uVar5 = 0;
  do {
    if ((uVar2 & 1) != 0) {
      uVar5 = uVar5 | 1 << (uVar3 & 0xff);
    }
    bVar7 = uVar3 != 0;
    uVar3 = uVar3 - 1;
    uVar2 = uVar2 >> 1;
  } while (bVar7);
  return ~uVar5;
}
