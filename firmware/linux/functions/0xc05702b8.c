// 功能：galcore ioctl 分发入口：校验请求码范围并拷贝用户命令缓冲区，处理 0x27 查询与 0x0d 显存句柄，最后回写结果。
// 名称：drv_ioctl
// 地址：0xc05702b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 drv_ioctl(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar8;
  int *piVar7;
  int iVar9;
  int *piVar10;
  undefined4 *puStack_180;
  undefined4 uStack_17c;
  uint auStack_178 [4];
  uint uStack_168;
  int iStack_160;
  int iStack_15c;
  uint auStack_158 [8];
  int iStack_138;
  int iStack_128;
  undefined4 uStack_124;
  uint auStack_120 [66];

  if (param_1 == 0) {
    return 0xffffffe7;
  }
  piVar10 = *(int **)(param_1 + 0x78);
  if (piVar10 == (int *)0x0) {
    return 0xffffffe7;
  }
  iVar9 = *piVar10;
  if (iVar9 == 0) {
    return 0xffffffe7;
  }
  if (1 < param_2 - 30000U) {
    return 0xffffffe7;
  }
  puVar5 = *(uint **)(((uint)&puStack_180 & 0xffffe000) + 8);
  puVar3 = (uint *)(param_3 + 0x20);
  puVar4 = puVar3;
  if (param_3 < 0xffffffe0) {
    puVar4 = (uint *)((int)puVar3 + (-1 - (int)puVar5));
  }
  if (param_3 < 0xffffffe0 && puVar3 <= puVar5) {
    puVar5 = (uint *)0x0;
  }
  if (puVar5 != (uint *)0x0) {
    puVar3 = auStack_178;
    iVar1 = 0x20;
LAB_c057044e:
    __memzero(puVar3,iVar1,puVar4);
    return 0xffffffe7;
  }
  iVar1 = arm_copy_from_user(auStack_178,param_3,0x20);
  puVar4 = auStack_178;
  puVar3 = (uint *)((0x20 - iVar1) + (int)puVar4);
  if (iVar1 != 0) goto LAB_c057044e;
  if (auStack_178[3] != 0 || auStack_178[2] != 0x140) {
    return 0xffffffe7;
  }
  if (iStack_15c != 0 || iStack_160 != 0x140) {
    return 0xffffffe7;
  }
  puVar5 = *(uint **)(((uint)&puStack_180 & 0xffffe000) + 8);
  puVar3 = (uint *)(auStack_178[0] + 0x140);
  puVar4 = puVar3;
  if (auStack_178[0] < 0xfffffec0) {
    puVar4 = (uint *)((int)puVar3 + (-1 - (int)puVar5));
  }
  if (auStack_178[0] < 0xfffffec0 && puVar3 <= puVar5) {
    puVar5 = (uint *)0x0;
  }
  if (puVar5 != (uint *)0x0) {
    puVar3 = auStack_158;
    iVar1 = 0x140;
    goto LAB_c057044e;
  }
  iVar1 = arm_copy_from_user(auStack_158,auStack_178[0],0x140);
  puVar4 = auStack_158;
  puVar3 = (uint *)((0x140 - iVar1) + (int)puVar4);
  if (iVar1 != 0) goto LAB_c057044e;
  if (auStack_158[0] == 0x27) {
    iVar1 = 0;
    piVar7 = (int *)(iVar9 + 4);
    do {
      piVar8 = piVar7 + 1;
      iVar2 = iVar1 + 9;
      if (*piVar7 != 0) {
        iVar1 = iVar1 + 1;
        gckHARDWARE_GetType(*(undefined4 *)(*piVar7 + 0xc),auStack_158 + iVar2);
      }
      piVar7 = piVar8;
    } while ((int *)(iVar9 + 0x10) != piVar8);
    auStack_158[2] = 0;
    iStack_138 = iVar1;
  }
  else {
    if (7 < auStack_158[1]) {
      return 0xffffffe7;
    }
    iVar1 = gckKERNEL_Dispatch(*(undefined4 *)
                                (iVar9 + *(int *)(iVar9 + (auStack_158[1] + 0x42) * 4) * 4 + 4),
                               param_2 == 30000,auStack_158);
    if (iVar1 == -0x1a) {
      return 0xfffffe00;
    }
    if (iVar1 != 0) goto LAB_c0570392;
  }
  if (auStack_158[0] == 0xd) {
    gckOS_GetProcessID(&uStack_17c);
    iVar1 = gckVIDMEM_HANDLE_Lookup
                      (*(undefined4 *)
                        (iVar9 + *(int *)(iVar9 + (auStack_158[1] + 0x42) * 4) * 4 + 4),uStack_17c,
                       iStack_138,&puStack_180);
    if (iVar1 < 0) {
      return 0xffffffe7;
    }
    if ((piVar10[1] != 0) && (**(int **)*puStack_180 == 0x4d454d56)) {
      uStack_124 = 0;
      iStack_128 = piVar10[1] + (iStack_128 - *(int *)(iVar9 + 0x40));
    }
  }
LAB_c0570392:
  uVar6 = *(uint *)(((uint)&puStack_180 & 0xffffe000) + 8);
  if (uStack_168 < 0xfffffec0 && uStack_168 + 0x140 <= uVar6) {
    uVar6 = 0;
  }
  if (uVar6 != 0) {
    return 0xffffffe7;
  }
  iVar9 = arm_copy_to_user(uStack_168,auStack_158,0x140);
  if (iVar9 == 0) {
    return 0;
  }
  return 0xffffffe7;
}
