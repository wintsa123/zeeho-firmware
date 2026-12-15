// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_ram_02d1b476、FUN_ram_02dea486、FUN_ram_02debbd0、FUN_ram_02df0a8a、FUN_ram_02d114ec，使用字符串 "[%s], CMA_MemAlloc() is fail, use GL_MemAlloc…"，并访问全局量 LAB_ram_02df0ba4，根据条件分支处理。
// 名称：FUN_ram_02df0b8a
// 地址：0x2df0b8a
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02df0b8a(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;

  uVar1 = *(uint *)(param_1 + 0x9bc);
  uVar4 = 0x100000;
  if (uVar1 < 3) {
    if (uVar1 != 0) goto LAB_ram_02df0ba4;
  }
  else {
    uVar1 = 2;
LAB_ram_02df0ba4:
    uVar4 = 0x100000 / uVar1;
  }
  uVar1 = *(uint *)(param_1 + 0x6b8);
  if ((uVar1 & 1) == 0) {
    if ((uVar1 & 2) == 0) {
      return true;
    }
    iVar2 = *(int *)(param_1 + 0x2ac) + *(int *)(param_1 + 0x9f4) * 0x5e8;
    iVar5 = *(int *)(iVar2 + 0xc0);
    *(int *)(param_1 + 0x994) = iVar2;
    *(int *)(param_1 + 0x414) = iVar5;
    if (iVar5 == 0) {
      return true;
    }
    if ((uint)(iVar5 * 0x38) <= uVar4) {
      uVar3 = FUN_ram_02d1b476(uVar4);
      *(undefined4 *)(param_1 + 0x410) = uVar3;
    }
    iVar2 = *(int *)(param_1 + 0x410);
    goto LAB_ram_02df0e6a;
  }
  iVar5 = *(int *)(param_1 + 0x2a8) + *(int *)(param_1 + 0x9f0) * 0x5e8;
  *(int *)(param_1 + 0x990) = iVar5;
  iVar2 = FUN_ram_02dea486(iVar5 + 0x30);
  *(undefined4 *)(iVar5 + 0x1c) = 0;
  if ((((((iVar2 == 0x61706a6d) || (iVar2 == 0x41504a4d)) || (iVar2 == 0x67706a6d)) ||
       ((iVar2 == 0x47504a4d || (iVar2 == 0x6765706a)))) || (iVar2 == 0x4745504a)) &&
     ((uVar1 >> 0x12 & 1) == 0)) {
    if (*(int *)(iVar5 + 0x14) == 0 && *(int *)(iVar5 + 0x10) == 0) {
      *(undefined4 *)(param_1 + 0x464) = 0;
      *(undefined4 *)(param_1 + 0x468) = 0;
      *(undefined4 *)(param_1 + 0x470) = 0;
      *(undefined4 *)(param_1 + 0x474) = 0;
      *(undefined4 *)(param_1 + 0x478) = 0;
      *(undefined4 *)(param_1 + 0x47c) = 0;
      *(undefined4 *)(param_1 + 0x480) = 0;
      *(undefined4 *)(param_1 + 0x484) = 0;
      iVar2 = FUN_ram_02debbd0(param_1,1);
      uVar10 = FUN_ram_02df0a8a(param_1,1,iVar2 + 1);
      iVar2 = *(int *)(param_1 + 0x990);
      *(undefined8 *)(iVar5 + 0x10) = uVar10;
      if ((*(int *)(iVar2 + 0x10) == -1) && (*(int *)(iVar2 + 0x14) == -1)) {
        return (bool)2;
      }
    }
    iVar2 = *(int *)(param_1 + 0x990);
    uVar6 = *(undefined4 *)(iVar2 + 0x18);
    uVar8 = *(undefined4 *)(iVar2 + 0x10);
    uVar9 = *(undefined4 *)(iVar2 + 0x14);
    uVar3 = FUN_ram_02debbd0(param_1,1);
    uVar10 = FUN_ram_02d114ec(uVar8,uVar9,uVar3,0);
    iVar2 = FUN_ram_02d114ec(uVar6,0,uVar10);
    iVar7 = *(int *)(param_1 + 0x990);
    uVar1 = FUN_ram_02d114ec(*(undefined4 *)(iVar7 + 0x10),*(undefined4 *)(iVar7 + 0x14),
                             *(undefined4 *)(iVar7 + 0x18),0);
    iVar5 = 1;
    for (; uVar4 < uVar1 * 0x38; uVar1 = uVar1 >> 1) {
      iVar5 = iVar5 << 1;
    }
    *(int *)(iVar7 + 0x24) = iVar5 * iVar2;
    *(uint *)(iVar7 + 0x20) = uVar1;
    *(uint *)(param_1 + 0x414) = uVar1;
    *(uint *)(iVar7 + 0x1c) = (uint)(uVar1 != 0);
  }
  else {
    *(undefined4 *)(param_1 + 0x414) = *(undefined4 *)(iVar5 + 0x58);
  }
  if (*(int *)(param_1 + 0x414) != 0) {
    uVar1 = *(int *)(param_1 + 0x414) * 0x38;
    if (uVar4 < uVar1) {
      iVar2 = FUN_ram_02e25f36(uVar1,param_1 + 1000);
      if (iVar2 != 0) {
        FUN_ram_02e6869e("[%s], CMA_MemAlloc() is fail, use GL_MemAlloc(), line = %d\n",
                         "QT_DispatchGotoTableMemory",0x18b4);
        uVar1 = *(int *)(param_1 + 0x414) * 0x38;
        goto LAB_ram_02df0d64;
      }
LAB_ram_02df0d3e:
      uVar3 = *(undefined4 *)(param_1 + 0x3ec);
    }
    else {
      iVar2 = FUN_ram_02e25f36(uVar4,param_1 + 1000);
      if (iVar2 == 0) goto LAB_ram_02df0d3e;
      FUN_ram_02e6869e("[%s], CMA_MemAlloc() is fail, use GL_MemAlloc(), line = %d\n",
                       "QT_DispatchGotoTableMemory",0x18a0);
      uVar1 = uVar4;
LAB_ram_02df0d64:
      uVar3 = FUN_ram_02d1b476(uVar1);
    }
    *(undefined4 *)(param_1 + 0x410) = uVar3;
    if (*(int *)(param_1 + 0x410) == 0) {
      return false;
    }
    *(int *)(param_1 + 0x420) = *(int *)(param_1 + 0x410);
    *(undefined4 *)(param_1 + 0x424) = *(undefined4 *)(param_1 + 0x414);
  }
  if (*(int *)(param_1 + 0x9bc) == 2) {
    iVar2 = *(int *)(param_1 + 0x990);
    if (*(int *)(iVar2 + 0x1c) == 0) {
      uVar3 = *(undefined4 *)(iVar2 + 0x58);
    }
    else {
      uVar3 = *(undefined4 *)(iVar2 + 0x20);
    }
    *(undefined4 *)(param_1 + 0x41c) = uVar3;
    if (*(int *)(param_1 + 0x414) != 0) {
      if ((uint)(*(int *)(param_1 + 0x414) * 0x38) <= uVar4) {
        iVar2 = FUN_ram_02e25f36(uVar4,param_1 + 0x3fc);
        if (iVar2 == 0) {
          uVar3 = *(undefined4 *)(param_1 + 0x400);
        }
        else {
          FUN_ram_02e6869e("[%s], CMA_MemAlloc() is fail, use GL_MemAlloc(), line = %d\n",
                           "QT_DispatchGotoTableMemory",0x18e8);
          uVar3 = FUN_ram_02d1b476(uVar4);
        }
        *(undefined4 *)(param_1 + 0x418) = uVar3;
      }
      if (*(int *)(param_1 + 0x418) == 0) {
        return false;
      }
    }
  }
  if (2 < *(uint *)(param_1 + 0x9bc)) {
    iVar2 = *(int *)(param_1 + 0x990);
    if (*(int *)(iVar2 + 0x1c) == 0) {
      uVar3 = *(undefined4 *)(iVar2 + 0x58);
    }
    else {
      uVar3 = *(undefined4 *)(iVar2 + 0x20);
    }
    *(undefined4 *)(param_1 + 0x42c) = uVar3;
    if (*(int *)(param_1 + 0x414) != 0) {
      if ((uint)(*(int *)(param_1 + 0x414) * 0x38) <= uVar4) {
        uVar3 = FUN_ram_02d1b476(uVar4);
        *(undefined4 *)(param_1 + 0x428) = uVar3;
      }
      iVar2 = *(int *)(param_1 + 0x428);
LAB_ram_02df0e6a:
      return iVar2 != 0;
    }
  }
  return true;
}
