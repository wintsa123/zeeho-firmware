// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d4d340、FUN_ram_02db529e、FUN_ram_02d4ecb4、FUN_ram_02d4c804、FUN_ram_02d4de86，使用字符串 "[PGC] Link Prev PG: Start Playback. PG[%d] Ce…"，并访问全局量 LAB_ram_02d4fa3e，根据条件分支处理。
// 名称：FUN_ram_02d4f8cc
// 地址：0x2d4f8cc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4f8cc(int param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int unaff_gp;
  char local_2a;
  undefined1 local_29;
  undefined1 local_28;
  char local_27;
  short local_26;
  undefined1 auStack_24 [4];

  pbVar6 = (byte *)**(undefined4 **)(unaff_gp + -0x25c8);
  iVar1 = FUN_ram_02d4d340();
  if (iVar1 < 0) {
    uVar5 = 0xea9;
    goto LAB_ram_02d4fa3e;
  }
  iVar1 = FUN_ram_02db529e(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c),auStack_24,&local_26
                           ,&local_2a);
  iVar2 = FUN_ram_02d4ecb4(0);
  if (iVar2 < 0) {
    uVar5 = 0xebc;
    goto LAB_ram_02d4fa3e;
  }
  if ((iVar1 == 0) &&
     ((iVar1 = *(int *)(unaff_gp + -0x25c8), *(short *)(iVar1 + 0x26) != local_26 ||
      (*(char *)(iVar1 + 0x28) != local_2a)))) {
    FUN_ram_02d4c804(local_26,local_2a,&local_29,&local_28);
    *(undefined1 *)(iVar1 + 4) = local_29;
    *(undefined1 *)(iVar1 + 5) = local_28;
    FUN_ram_02d4de86();
  }
  iVar1 = FUN_ram_02d4cfba(pbVar6[0xa4]);
  if (iVar1 == 0) {
    iVar1 = *(int *)(unaff_gp + -0x25c8);
    if (*(char *)(iVar1 + 4) == '\x01') {
      FUN_ram_02d4f778(&local_27);
      if (local_27 != '\x02') {
        if (*(short *)(pbVar6 + 0xa0) != 0) goto LAB_ram_02d4f9c8;
        if (**(char **)(unaff_gp + -0x25c4) != '\0') {
          uVar4 = 0xffff;
          goto LAB_ram_02d4f9ac;
        }
        goto LAB_ram_02d4f9f0;
      }
      bVar3 = *pbVar6;
      iVar1 = *(int *)(unaff_gp + -0x25c8);
    }
    else {
      bVar3 = *(char *)(iVar1 + 4) - 1;
    }
    *(byte *)(iVar1 + 4) = bVar3;
    *(byte *)(iVar1 + 5) = pbVar6[bVar3 + 0x4f5];
  }
  else {
    if (*(short *)(pbVar6 + 0xa0) != 0) {
LAB_ram_02d4f9c8:
      if (param_1 != 0) {
        FUN_ram_02d55604(param_1);
      }
      uVar4 = *(undefined2 *)(pbVar6 + 0xa0);
LAB_ram_02d4f9ac:
      FUN_ram_02d4e4da(1,uVar4);
      return 0;
    }
    if (**(char **)(unaff_gp + -0x25c4) != '\0') {
      FUN_ram_02d4e4da(1,0xffff);
      return 0;
    }
  }
LAB_ram_02d4f9f0:
  if ((*(char *)(*(int *)(unaff_gp + -0x25c8) + 4) != '\0') &&
     (*(char *)(*(int *)(unaff_gp + -0x25c8) + 5) != '\0')) {
    if (param_1 != 0) {
      FUN_ram_02d55604(param_1);
    }
    FUN_ram_02e6869e("[PGC] Link Prev PG: Start Playback. PG[%d] Cell[%d].\n",
                     *(undefined1 *)(*(int *)(unaff_gp + -0x25c8) + 4),
                     *(undefined1 *)(*(int *)(unaff_gp + -0x25c8) + 5));
    uVar5 = FUN_ram_02d4e55e();
    return uVar5;
  }
  FUN_ram_02d4e3fe(0);
  FUN_ram_02d4c876();
  uVar5 = 0xf0d;
LAB_ram_02d4fa3e:
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",uVar5,"_DVD_PGC_LinkPrevPG");
  return 0;
}
