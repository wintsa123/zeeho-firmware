// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02ddb76c、FUN_ram_02d9de0e、FUN_ram_02d98016，使用字符串 "[H264]%s ERROR: H.264 got NULL sps/pps "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dd71d2
// 地址：0x2dd71d2
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd71d2(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;

  iVar7 = *(int *)(param_1 + 0x10);
  iVar6 = *(int *)(*(int *)(*(int *)(iVar7 + 0x2d400) + 0xa5340) + 0x1335c);
  *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 0x2d344);
  if (iVar6 == 0) {
    FUN_ram_02e6869e("[H264]%s ERROR: H.264 got NULL sps/pps\n","H264_SeqParaSet5");
    uVar2 = *(undefined2 *)(*(int *)(iVar7 + 0x2d400) + 0x1ce);
    *(undefined2 *)(iVar7 + 0x3e) = *(undefined2 *)(*(int *)(iVar7 + 0x2d400) + 0x1d0);
    *(undefined2 *)(iVar7 + 0x3c) = uVar2;
  }
  else {
    uVar1 = FUN_ram_02ddb76c(iVar7);
    *(undefined1 *)(iVar6 + 0x560) = uVar1;
    iVar3 = FUN_ram_02d9de0e();
    if (iVar3 != 0) {
      *(undefined1 *)(iVar6 + 0x560) = 1;
    }
    if (0x10 < *(byte *)(iVar6 + 0x560)) {
      *(uint *)(*(int *)(iVar7 + 0x2d400) + 0x3c) =
           *(uint *)(*(int *)(iVar7 + 0x2d400) + 0x3c) | 0x40;
    }
    if (*(char *)(iVar7 + 0x2d2d0) == '\0') {
      if ((*(byte *)(iVar7 + 0x2d340) >> 4 & 1) == 0) {
        uVar4 = FUN_ram_02d98016(1);
      }
      else {
        uVar4 = _DAT_ram_9c00f004;
      }
    }
    else {
      uVar4 = _DAT_ram_9c00d404;
    }
    *(uint *)(iVar6 + 0x564) = uVar4;
    uVar1 = FUN_ram_02ddb76c(iVar7);
    *(undefined1 *)(iVar6 + 0x568) = uVar1;
    uVar1 = FUN_ram_02ddb76c(iVar7);
    *(undefined1 *)(iVar6 + 0x569) = uVar1;
    if (*(char *)(iVar7 + 0x2d2d0) == '\0') {
      if ((*(byte *)(iVar7 + 0x2d340) >> 4 & 1) == 0) {
        uVar4 = FUN_ram_02d98016(1);
      }
      else {
        uVar4 = _DAT_ram_9c00f004;
      }
    }
    else {
      uVar4 = _DAT_ram_9c00d404;
    }
    *(uint *)(iVar6 + 0x56c) = uVar4;
    *(undefined4 *)(iVar6 + 0x570) = 0;
    if (*(uint *)(iVar6 + 0x56c) == 0) {
      if (*(char *)(iVar7 + 0x2d2d0) == '\0') {
        if ((*(byte *)(iVar7 + 0x2d340) >> 4 & 1) == 0) {
          uVar4 = FUN_ram_02d98016(1);
        }
        else {
          uVar4 = _DAT_ram_9c00f004;
        }
      }
      else {
        uVar4 = _DAT_ram_9c00d404;
      }
      *(uint *)(iVar6 + 0x570) = uVar4;
    }
    if (*(char *)(iVar7 + 0x2d2d0) == '\0') {
      if ((*(byte *)(iVar7 + 0x2d340) >> 4 & 1) == 0) {
        uVar4 = FUN_ram_02d98016(2);
        *(uint *)(iVar6 + 0x574) = uVar4 >> 1 & 1;
        uVar4 = uVar4 & 1;
      }
      else {
        *(uint *)(iVar6 + 0x574) = _DAT_ram_9c00f004;
        uVar4 = _DAT_ram_9c00f004;
      }
    }
    else {
      *(uint *)(iVar6 + 0x574) = _DAT_ram_9c00d404;
      uVar4 = _DAT_ram_9c00d404;
    }
    *(uint *)(iVar6 + 0x578) = uVar4;
    if (*(int *)(iVar6 + 0x578) != 0) {
      uVar2 = FUN_ram_02ddb76c(iVar7);
      *(undefined2 *)(iVar6 + 0x57c) = uVar2;
      uVar2 = FUN_ram_02ddb76c(iVar7);
      *(undefined2 *)(iVar6 + 0x57e) = uVar2;
      uVar2 = FUN_ram_02ddb76c(iVar7);
      *(undefined2 *)(iVar6 + 0x580) = uVar2;
      uVar2 = FUN_ram_02ddb76c(iVar7);
      *(undefined2 *)(iVar6 + 0x582) = uVar2;
    }
    if (*(char *)(iVar7 + 0x2d2d0) == '\0') {
      if ((*(byte *)(iVar7 + 0x2d340) >> 4 & 1) == 0) {
        uVar4 = FUN_ram_02d98016(1);
      }
      else {
        uVar4 = _DAT_ram_9c00f004;
      }
    }
    else {
      uVar4 = _DAT_ram_9c00d404;
    }
    *(uint *)(iVar6 + 0x584) = uVar4;
    if (*(int *)(iVar6 + 0x584) == 0) {
      pcVar5 = FUN_ram_02dd62f4;
    }
    else {
      pcVar5 = FUN_ram_02dd73e8;
    }
    *(code **)(iVar7 + 8) = pcVar5;
  }
  return 1;
}
