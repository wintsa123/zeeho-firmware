// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d73ade、FUN_ram_02d10b6c、FUN_ram_02d1a7ec、FUN_ram_02d1acd0、FUN_ram_02d19f98，使用字符串 "-VR Queue"，并访问全局量 LAB_ram_02d6ec9a，根据条件分支处理。
// 名称：FUN_ram_02d6c868
// 地址：0x2d6c868
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6c868(undefined1 *param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x254c) != 0) {
    return 0xffffffff;
  }
  if ((param_2 == 0) || (param_1 == (undefined1 *)0x0)) {
    return 0xfffffff6;
  }
  puVar1 = (undefined1 *)FUN_ram_02d73ade(0x98);
  if (puVar1 == (undefined1 *)0x0) {
    return 0xfffffffe;
  }
  FUN_ram_02d10b6c(puVar1,0,0x98);
  iVar2 = FUN_ram_02d1a7ec("-VR Queue",0xc,2,1,puVar1 + 8);
  if (iVar2 == 0) {
    iVar2 = FUN_ram_02d1acd0("-VR UO Sem",1,1,puVar1 + 0xc);
    if (iVar2 == 0) {
      iVar2 = FUN_ram_02d1acd0("-VR State Sem",1,1,puVar1 + 0x10);
      if (iVar2 == 0) {
        iVar2 = FUN_ram_02d1acd0("-VR PlayInfo Sem",1,1,puVar1 + 0x14);
        if (iVar2 == 0) {
          iVar2 = FUN_ram_02d1acd0("-VR SyncUO Sem",1,0,puVar1 + 0x18);
          if (iVar2 == 0) {
            *(int *)(puVar1 + 0x28) = param_2;
            *(undefined1 **)(puVar1 + 0x2c) = &LAB_ram_02d6ec9a;
            *puVar1 = *param_1;
            *(code **)(unaff_gp + 0x7ab4) = FUN_ram_02d6e0a4;
            *(undefined1 **)(unaff_gp + 0x7ab8) = puVar1;
            uVar3 = FUN_ram_02d19f98("-VR NAV Thread");
            *(undefined4 *)(puVar1 + 0x1c) = uVar3;
            FUN_ram_02d1a0f2();
            iVar2 = FUN_ram_02db3bdc(5,puVar1 + 0x24);
            if (iVar2 == 0) {
              FUN_ram_02db6c72(*(undefined4 *)(puVar1 + 0x24));
              FUN_ram_02db5434(*(undefined4 *)(puVar1 + 0x24),&LAB_ram_02d6c62e);
              FUN_ram_02db54c8(*(undefined4 *)(puVar1 + 0x24),&LAB_ram_02d6c5f2);
              FUN_ram_02db555c(*(undefined4 *)(puVar1 + 0x24),FUN_ram_02d6c5ba);
              *(undefined4 *)(puVar1 + 100) = 0;
              FUN_ram_02db3586(*(undefined4 *)(puVar1 + 0x24),FUN_ram_02d6c570);
              *(undefined1 **)(unaff_gp + -0x254c) = puVar1;
              *(code **)(unaff_gp + 0x7ac0) = FUN_ram_02d6d68e;
              *(undefined4 *)(puVar1 + 4) = 0;
              *(undefined4 *)(puVar1 + 0x7c) = 0;
              *(undefined1 **)(unaff_gp + 0x7ac4) = puVar1;
              *(undefined4 *)(puVar1 + 0x80) = 0;
              puVar1[0x30] = 0;
              uVar3 = FUN_ram_02d19f98("-VR Polling Thread");
              *(undefined4 *)(puVar1 + 0x20) = uVar3;
              FUN_ram_02d1a0f2();
              while ((puVar1[0x84] == '\0' || (puVar1[0x85] == '\0'))) {
                FUN_ram_02d1aff2(1);
              }
              return 0;
            }
            FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x22c,"DVDVR_NAV_Initialize");
            FUN_ram_02d6c6b8(puVar1);
            goto LAB_ram_02d6ca0a;
          }
          uVar3 = 0x75;
        }
        else {
          uVar3 = 0x6d;
        }
      }
      else {
        uVar3 = 0x65;
      }
    }
    else {
      uVar3 = 0x5d;
    }
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",uVar3,"_DVDVR_NAV_CreateDataStructure");
    FUN_ram_02d1a8e6(*(undefined4 *)(puVar1 + 8));
  }
  else {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x56,"_DVDVR_NAV_CreateDataStructure");
  }
LAB_ram_02d6ca0a:
  FUN_ram_02d73b5c(puVar1);
  return 0xfffffffe;
}
