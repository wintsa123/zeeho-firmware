// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e48a5c、FUN_ram_02e5e398、FUN_ram_02e4b87a、FUN_ram_02d12b30，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e4bbb8
// 地址：0x2e4bbb8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4bbb8(undefined4 param_1,undefined4 *param_2)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 uVar5;
  short sVar6;
  undefined4 *puVar7;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  sVar1 = FUN_ram_02e48a5c(param_1);
  sVar6 = sVar1 + 0x11;
  puVar7 = param_2;
  do {
    puVar7 = puVar7 + 1;
    uVar4 = FUN_ram_02e5e398(sVar6);
    if ((uVar4 & 0x7fff) < 0xf) {
      *(undefined2 *)param_2 = 0;
      *puVar7 = 0;
    }
    else {
      sVar2 = FUN_ram_02e5e398(sVar6 + -1);
      uVar3 = FUN_ram_02e4b87a(uVar4 & 0x7fff);
      *(undefined2 *)param_2 = uVar3;
      uVar5 = FUN_ram_02d12b30((int)sVar2 >> 9);
      uVar5 = FUN_ram_02e6cd8c(uVar5,0xffffffff);
      *puVar7 = uVar5;
    }
    sVar6 = sVar6 + 2;
    param_2 = (undefined4 *)((int)param_2 + 2);
  } while (sVar6 != (short)(sVar1 + 0x15));
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
