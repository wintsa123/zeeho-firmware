// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e48a5c、FUN_ram_02e6cd8c、FUN_ram_02d12a8c、FUN_ram_02d11f94，操作全局量 DAT_ram_02eb9308、DAT_ram_02eb9208，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e4b8ea
// 地址：0x2e4b8ea
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e4b8ea(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  int unaff_gp;
  undefined8 uVar9;
  ushort local_68 [18];
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 local_4;

  puVar8 = (ushort *)&local_14;
  local_14 = param_2;
  uStack_10 = param_3;
  uStack_c = param_4;
  uStack_8 = param_5;
  local_4 = param_6;
  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  uVar3 = FUN_ram_02e48a5c(param_1);
  iVar7 = 0;
  do {
    FUN_ram_02e6cd8c(*(undefined4 *)((int)&local_4 + iVar7),1);
    sVar1 = FUN_ram_02d12a8c();
    FUN_ram_02d11f94(0x42000000,(&DAT_ram_02eb9308)[puVar8[0x18]]);
    uVar9 = FUN_ram_02d14fb0();
    FUN_ram_02d12fe8(uVar9,0,0x3fe00000);
    FUN_ram_02e6cbc8();
    uVar2 = FUN_ram_02d14ba8();
    if (uVar2 == 0x40) {
      uVar2 = 0x3f;
    }
    uVar4 = (&DAT_ram_02eb9208)[*puVar8];
    *(ushort *)((int)local_68 + iVar7) = sVar1 << 9 | 0xc0U | uVar2;
    iVar6 = iVar7 + 4;
    puVar8 = puVar8 + 1;
    *(ushort *)((int)local_68 + iVar7 + 2) = (ushort)uVar4 & 0x7fff;
    iVar7 = iVar6;
  } while (iVar6 != 0x20);
  uVar5 = 0;
  if (param_1 == 0xffff) {
    do {
      iVar7 = 0;
      uVar3 = uVar5;
      do {
        FUN_ram_02e5e294(uVar3,*(undefined2 *)((int)local_68 + iVar7));
        iVar6 = iVar7 + 2;
        iVar7 = iVar7 + 4;
        FUN_ram_02e5e294(uVar3 + 1,*(undefined2 *)((int)local_68 + iVar6));
        uVar3 = uVar3 + 2 & 0xffff;
      } while (iVar7 != 0x20);
      uVar5 = uVar5 + 0x28 & 0xffff;
    } while (uVar5 != 0xf0);
  }
  else {
    do {
      FUN_ram_02e5e294(uVar3,*(undefined2 *)((int)local_68 + uVar5));
      FUN_ram_02e5e294(uVar3 + 1 & 0xffff,*(undefined2 *)((int)local_68 + uVar5 + 2));
      uVar5 = uVar5 + 4;
      uVar3 = uVar3 + 2 & 0xffff;
    } while (uVar5 != 0x20);
  }
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
