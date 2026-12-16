// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dea486、FUN_ram_02d1a22a、FUN_ram_02debbd0、FUN_ram_02df0a8a、FUN_ram_02d114ec，操作全局量 LAB_ram_02df0f60，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02df0e72
// 地址：0x2df0e72
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02df0e72(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;

  iVar4 = *(int *)(param_1 + 0x9f0);
  iVar6 = *(int *)(param_1 + 0x2a8) + iVar4 * 0x5e8;
  *(int *)(param_1 + 0x990) = iVar6;
  iVar1 = FUN_ram_02dea486(iVar6 + 0x30);
  *(int *)(param_1 + 0x1d8) = iVar1;
  *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(iVar6 + 0x28);
  *(undefined4 *)(param_1 + 0x1d0) = *(undefined4 *)(iVar6 + 0x2c);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x6c);
  if ((iVar1 == 0x7634706d) || (iVar1 == 0x5634504d)) {
    if (*(int *)(param_1 + 0x69c) != 0x20) goto LAB_ram_02df0f60;
  }
  else {
    if (iVar1 != 0x31637661) {
      if (((((iVar1 != 0x61706a6d) && (iVar1 != 0x41504a4d)) && (iVar1 != 0x67706a6d)) &&
          ((iVar1 != 0x47504a4d && (iVar1 != 0x6765706a)))) &&
         ((iVar1 != 0x4745504a && (iVar1 != 0x33363273)))) {
        return 0x17;
      }
      goto LAB_ram_02df0f60;
    }
    *(byte *)(param_1 + 0xb3c) = (*(byte *)(*(int *)(param_1 + 0x278) + 4) & 3) + 1;
  }
  if (*(char *)(param_1 + iVar4 + 0x275) == '\x01') {
    iVar1 = param_1 + iVar4 * 4;
    uVar2 = *(undefined4 *)(iVar1 + 0x278);
    *(undefined4 *)(param_1 + 0x240) = uVar2;
    FUN_ram_02d1a22a(uVar2,(*(int *)(iVar1 + 0x280) - 1U & 0xffe0) + 0x20);
  }
LAB_ram_02df0f60:
  iVar4 = *(int *)(param_1 + 0x990);
  iVar1 = *(int *)(iVar4 + 0x10);
  *(undefined4 *)(param_1 + 0x238) = *(undefined4 *)(iVar4 + 0x18);
  *(undefined4 *)(param_1 + 0x23c) = 0;
  if (*(int *)(iVar4 + 0x14) == 0 && iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x464) = 0;
    *(undefined4 *)(param_1 + 0x468) = 0;
    *(undefined4 *)(param_1 + 0x470) = 0;
    *(undefined4 *)(param_1 + 0x474) = 0;
    *(undefined4 *)(param_1 + 0x478) = 0;
    *(undefined4 *)(param_1 + 0x47c) = 0;
    *(undefined4 *)(param_1 + 0x480) = 0;
    *(undefined4 *)(param_1 + 0x484) = 0;
    iVar1 = FUN_ram_02debbd0(param_1,1);
    uVar7 = FUN_ram_02df0a8a(param_1,1,iVar1 + 1);
    iVar1 = *(int *)(param_1 + 0x990);
    *(undefined8 *)(iVar4 + 0x10) = uVar7;
    if ((*(int *)(iVar1 + 0x10) == -1) && (*(int *)(iVar1 + 0x14) == -1)) {
      return 2;
    }
  }
  uVar5 = *(uint *)(*(int *)(param_1 + 0x990) + 0x10);
  iVar4 = *(int *)(*(int *)(param_1 + 0x990) + 0x14);
  iVar1 = FUN_ram_02debbd0(param_1,1);
  uVar3 = uVar5 - 1;
  uVar2 = FUN_ram_02debbd0(param_1,1);
  uVar7 = FUN_ram_02d114ec(uVar3 + iVar1,
                           (uint)(uVar3 + iVar1 < uVar3) + iVar4 + -1 + (uint)(uVar3 < uVar5),uVar2,
                           0);
  iVar1 = *(int *)(param_1 + 0x990);
  *(undefined8 *)(param_1 + 0x230) = uVar7;
  uVar2 = FUN_ram_02d114ec(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x14),
                           *(undefined4 *)(iVar1 + 0x18),0);
  *(undefined4 *)(param_1 + 0xa54) = uVar2;
  return 1;
}
