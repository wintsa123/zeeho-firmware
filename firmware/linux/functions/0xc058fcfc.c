// 功能：按寄存器步长遍历整个寄存器空间，逐行输出 readable/writeable/volatile/precious 四个权限字母。
// 名称：regmap_access_show
// 地址：0xc058fcfc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regmap_access_show(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  iVar3 = *(int *)(param_1 + 0x48);
  uVar5 = 0;
  iVar1 = snprintf((char *)0x0,0,"%x",*(uint *)(iVar3 + 0x9c));
  do {
    iVar2 = regmap_readable(iVar3,uVar5);
    if ((iVar2 != 0) || (iVar2 = regmap_writeable(iVar3,uVar5), iVar2 != 0)) {
      iVar2 = regmap_readable(iVar3,uVar5);
      if (iVar2 == 0) {
        uVar6 = 0x6e;
      }
      else {
        uVar6 = 0x79;
      }
      iVar2 = regmap_writeable(iVar3,uVar5);
      if (iVar2 == 0) {
        uVar7 = 0x6e;
      }
      else {
        uVar7 = 0x79;
      }
      iVar2 = regmap_volatile(iVar3,uVar5);
      if (iVar2 == 0) {
        uVar4 = 0x6e;
      }
      else {
        uVar4 = 0x79;
      }
      iVar2 = regmap_precious(iVar3,uVar5);
      if (iVar2 == 0) {
        uVar8 = 0x6e;
      }
      else {
        uVar8 = 0x79;
      }
      seq_printf(param_1,"%.*x: %c %c %c %c\n",iVar1,uVar5,uVar6,uVar7,uVar4,uVar8);
    }
    uVar5 = uVar5 + *(int *)(iVar3 + 0xdc);
  } while (uVar5 <= *(uint *)(iVar3 + 0x9c));
  return 0;
}
