// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e65716、FUN_ram_02e6419e、FUN_ram_02e6339a，操作全局量 LAB_ram_02e629f2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e6297e
// 地址：0x2e6297e
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e6297e(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int unaff_gp;

  puVar5 = (undefined4 *)(unaff_gp + 0x21a58 + param_1 * 0x58);
  if (puVar5[3] == 0) {
    iVar1 = unaff_gp + -0x25b88;
    uVar3 = 0xd;
LAB_ram_02e629f2:
    FUN_ram_02e6869e(iVar1,unaff_gp + -0x25b64,uVar3);
    puVar5 = (undefined4 *)FUN_ram_02e65716();
    *puVar5 = 0x16;
    return 0xffffffff;
  }
  uVar4 = puVar5[5];
  if (uVar4 < (uint)puVar5[4]) {
    uVar2 = puVar5[4] - uVar4;
    if (((int)param_3 < 0) || (uVar2 < param_3)) {
      param_3 = uVar2;
    }
    iVar1 = FUN_ram_02e6419e(*puVar5,puVar5[3] + uVar4 * 0x800,uVar4 & 0x7ff,param_3,param_2);
    if (iVar1 != 0) {
      iVar1 = unaff_gp + -0x25b20;
      uVar3 = 0x24;
      goto LAB_ram_02e629f2;
    }
    iVar1 = unaff_gp + 0x21a58 + param_1 * 0x58;
    *(uint *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + param_3;
  }
  else {
    FUN_ram_02e6339a(unaff_gp + -0x25b54);
    puVar5 = (undefined4 *)FUN_ram_02e65716();
    param_3 = 0;
    *puVar5 = 0;
  }
  return param_3;
}
