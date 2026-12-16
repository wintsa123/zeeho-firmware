// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d965a6、FUN_ram_02d8958e、FUN_ram_02e6869e、resolution、FUN_ram_02dd1a50，使用字符串 "[H264]H264_SERR_INVALID_SPS, unsupport resolu…"，并访问全局量 LAB_ram_02dd7e4e，根据条件分支处理。
// 名称：FUN_ram_02dd7c30
// 地址：0x2dd7c30
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_02dd7c30(int param_1,int *param_2)

{
  char cVar1;
  short sVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  byte bVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int iVar13;

  iVar13 = *(int *)(param_1 + 0x10);
  iVar5 = *(int *)(iVar13 + 0x2d400);
  iVar12 = *(int *)(iVar5 + 0xa5340);
  piVar11 = *(int **)(iVar5 + 0xa5348);
  if ((param_2 != (int *)0x0) && (*param_2 == 1)) {
    if ((piVar11 == param_2) && ((*(uint *)(iVar5 + 0x18) & 0x2000) != 0)) {
      if (*(char *)(iVar5 + 0xa7c3c) != (char)piVar11[0x158]) {
        *(char *)(iVar5 + 0xa7c3c) = (char)piVar11[0x158];
      }
      return (uint)*(byte *)((int)piVar11 + 0x19);
    }
    *(uint *)(iVar5 + 0x18) = *(uint *)(iVar5 + 0x18) | 0x2000;
    if ((*(int *)(iVar5 + 0xa5380) != 0) && (*(char *)(iVar5 + 0x1ae) == '\0')) {
      FUN_ram_02d965a6(iVar13);
    }
    *(int **)(*(int *)(iVar13 + 0x2d400) + 0xa5348) = param_2;
    *(undefined1 *)(iVar12 + 0x132f6) = 0;
    *(undefined2 *)(iVar12 + 0x22) = 0;
    *(undefined2 *)(iVar12 + 0x24) = 0;
    *(char *)(iVar12 + 0x132f5) = (char)param_2[8] + '\b';
    if (*(char *)((int)param_2 + 0x1a) != '\0') {
      *(char *)(iVar12 + 0x132f6) = *(char *)((int)param_2 + 0x21) + '\b';
    }
    *(int *)(iVar12 + 0x132c4) = 1 << (*(byte *)(param_2 + 0x53) + 4 & 0x1f);
    bVar3 = (char)param_2[0x15a] + 1;
    *(byte *)(iVar12 + 0x132c8) = bVar3;
    bVar9 = *(char *)((int)param_2 + 0x569) + 1;
    *(byte *)(iVar12 + 0x132c9) = bVar9;
    uVar10 = (2 - param_2[0x15b]) * (uint)bVar9;
    sVar2 = (short)uVar10;
    *(short *)(iVar12 + 0x132ca) = sVar2;
    *(ushort *)(iVar12 + 0x132d0) = sVar2 * (ushort)bVar3;
    *(undefined1 *)(iVar12 + 0x13301) = *(undefined1 *)((int)param_2 + 0x1a);
    *(ushort *)(iVar12 + 0x1e) = (ushort)bVar3 << 4;
    *(short *)(iVar12 + 0x20) = (short)((uVar10 & 0xffff) << 4);
    iVar6 = FUN_ram_02d8958e();
    if ((iVar6 == 0) && (*(int *)(*(int *)(iVar13 + 0x10) + 4) != 0x20)) {
      FUN_ram_02e6869e("[H264]H264_SERR_INVALID_SPS, unsupport resolution (%dx%d)\n",
                       *(undefined2 *)(iVar12 + 0x1e),*(undefined2 *)(iVar12 + 0x20));
      uVar7 = *(undefined4 *)(param_1 + 0x1c);
      uVar8 = 3;
      goto LAB_ram_02dd7e4e;
    }
    if (*(short *)(iVar12 + 0x132d0) != 0) {
      cVar1 = *(char *)((int)param_2 + 0x1a);
      if (cVar1 == '\x01') {
        *(ushort *)(iVar12 + 0x22) = *(ushort *)(iVar12 + 0x1e) >> 1;
        uVar4 = *(ushort *)(iVar12 + 0x20) >> 1;
      }
      else {
        if (cVar1 == '\x02') {
          uVar4 = *(ushort *)(iVar12 + 0x1e) >> 1;
        }
        else {
          if (cVar1 != '\x03') goto LAB_ram_02dd7db8;
          uVar4 = *(ushort *)(iVar12 + 0x1e);
        }
        *(ushort *)(iVar12 + 0x22) = uVar4;
        uVar4 = *(ushort *)(iVar12 + 0x20);
      }
      *(ushort *)(iVar12 + 0x24) = uVar4;
LAB_ram_02dd7db8:
      if (*(int *)(iVar12 + 0x132d4) == 0) {
        FUN_ram_02dd1a50(iVar13,1);
      }
      FUN_ram_02dd2836(iVar13,iVar5 + 0xa7b48);
      iVar5 = FUN_ram_02dd08b0(iVar13,0);
      if (iVar5 == 0) {
        FUN_ram_02e6869e("[H264]H264_SERR_UNSUPPORT_PROFILE_LEVEL; call H264_InitParam\n");
        FUN_ram_02d7f38e(*(undefined4 *)(param_1 + 0x1c),3,0x2001);
        FUN_ram_02d959f6(*(undefined4 *)(iVar13 + 0x10),0);
        return 0xffffffff;
      }
      return 0xfffffffe;
    }
  }
  iVar5 = *(int *)(iVar13 + 0x2d400);
  *(uint *)(iVar5 + 0x18) = *(uint *)(iVar5 + 0x18) & 0xffffdfff;
  *(uint *)(iVar5 + 0x3c) = *(uint *)(iVar5 + 0x3c) | 0x100;
  uVar7 = *(undefined4 *)(param_1 + 0x1c);
  uVar8 = 1;
LAB_ram_02dd7e4e:
  FUN_ram_02d7f38e(uVar7,uVar8,0x2003);
  return 0xffffffff;
}
