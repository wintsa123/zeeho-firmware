// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02dc5046、FUN_ram_02d7e1a2、FUN_ram_02dc4fca、FUN_ram_02e6869e、FUN_ram_02d7e4ba，使用字符串 "[Parser] -free buffer size at line %d "，并访问全局量 LAB_ram_02d82216，根据条件分支处理。
// 名称：FUN_ram_02d8215e
// 地址：0x2d8215e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8215e(uint *param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int unaff_gp;

  uVar3 = param_1[0x43];
  iVar4 = *(int *)(uVar3 + 0x8c);
  uVar6 = *(undefined4 *)(uVar3 + 0x4c);
  param_1[1] = 0;
  param_1[2] = 0;
  if ((iVar4 == 0) && (*(int *)(uVar3 + 0x94) != 0)) {
    FUN_ram_02dc5046(uVar6);
    *(undefined4 *)(uVar3 + 0x94) = 0;
  }
  do {
    iVar4 = FUN_ram_02d7e1a2(4,param_1);
    if (iVar4 != 0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      return 2;
    }
    iVar4 = FUN_ram_02dc4fca(uVar6);
    if (iVar4 == 0) {
      if ((*(uint *)(uVar3 + 0x30) & 1) != 0) {
        *(uint *)(uVar3 + 0x30) = *(uint *)(uVar3 + 0x30) | 2;
      }
      if (*(int *)(unaff_gp + -0x1defc) == 0x544) {
        FUN_ram_02e6869e("[Parser] -free buffer size at line %d\n",499);
      }
LAB_ram_02d82216:
      FUN_ram_02d7e4ba(uVar3);
      bVar1 = true;
      *(undefined4 *)(unaff_gp + -0x1e1d4) = 0x1fa;
      *(undefined1 *)(param_1 + 0x38) = 2;
      FUN_ram_02d1aff2(100);
      FUN_ram_02d1adfc(*(undefined4 *)(uVar3 + 0x14),0xffffffff);
      *(undefined1 *)(param_1 + 0x38) = 3;
      *(undefined4 *)(unaff_gp + -0x1e1d4) = 0x205;
    }
    else {
      uVar5 = 0;
      if (*(int *)(uVar3 + 0x8c) == 0) {
        uVar5 = (*(uint *)(uVar3 + 0x24) ^ 0x2000000) >> 0x19 & 1;
      }
      if (*(int *)(unaff_gp + -0x1defc) == 0x544) {
        FUN_ram_02e6869e("[Parser] -bDataReady %d at line %d\n",uVar5,0x1e9);
      }
      if (uVar5 == 0) goto LAB_ram_02d82216;
      *(undefined4 *)(unaff_gp + -0x1e1d4) = 0x209;
      uVar5 = FUN_ram_02dc4ff2(uVar6);
      if (0x2000 < uVar5) {
        uVar5 = 0x2000;
      }
      *(uint *)(uVar3 + 0x94) = uVar5;
      uVar2 = FUN_ram_02dc507e(uVar6);
      param_1[2] = uVar5;
      *param_1 = uVar2;
      param_1[1] = 0;
      FUN_ram_02d1a1b6(uVar2 & 0xffffffe0,(uVar2 + uVar5 + 0x1f & 0xffffffe0) - (uVar2 & 0xffffffe0)
                      );
      bVar1 = false;
      param_1[0x41] = param_1[3] + 8;
    }
    iVar4 = FUN_ram_02d7e1a2(1,param_1);
    if ((iVar4 != 0) || (!bVar1)) {
      return 1;
    }
  } while( true );
}
