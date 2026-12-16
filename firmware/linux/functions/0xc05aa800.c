// 功能：解析 mtd_partitions。
// 名称：parse_mtd_partitions
// 地址：0xc05aa800
// 组件：Linux
// 反编译器：Ghidra 12.2

uint parse_mtd_partitions(int param_1,undefined **param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;

  if (param_2 == (undefined **)0x0) {
    param_2 = &PTR_FUN_c06efb30;
    pcVar1 = FUN_c076e224;
  }
  else {
    pcVar1 = (code *)*param_2;
    if (pcVar1 == (code *)0x0) {
      return 0;
    }
  }
  uVar4 = 0;
  uVar5 = param_4;
  do {
    iVar3 = mtd_part_parser_get(pcVar1);
    if (iVar3 == 0) {
      iVar3 = __request_module(1,"%s",*param_2);
      if (iVar3 != 0) goto LAB_c05aa844;
      iVar3 = mtd_part_parser_get(*param_2);
      if (iVar3 != 0) goto LAB_c05aa822;
      pcVar1 = (code *)param_2[1];
    }
    else {
LAB_c05aa822:
      uVar2 = (**(code **)(iVar3 + 0x10))(param_1,param_3,param_4,*(code **)(iVar3 + 0x10),uVar5);
      if (0 < (int)uVar2) {
        printk(0xc076e230,uVar2,*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(param_1 + 0x38));
        *(uint *)(param_3 + 4) = uVar2;
        *(int *)(param_3 + 8) = iVar3;
        return 0;
      }
      module_put(*(undefined4 *)(iVar3 + 8));
      if (((uint)(uVar4 == 0) & uVar2 >> 0x1f) != 0) {
        uVar4 = uVar2;
      }
LAB_c05aa844:
      pcVar1 = (code *)param_2[1];
    }
    param_2 = param_2 + 1;
    if (pcVar1 == (code *)0x0) {
      return uVar4;
    }
  } while( true );
}
