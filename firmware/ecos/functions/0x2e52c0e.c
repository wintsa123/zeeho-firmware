// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e、FUN_ram_02d1adb8、FUN_ram_02d12308、FUN_ram_02d14fb0，使用字符串 "[%s]%s:w:"，并访问全局量 LAB_ram_02e52c8e，根据条件分支处理。
// 名称：FUN_ram_02e52c0e
// 地址：0x2e52c0e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e52c0e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int unaff_gp;
  undefined8 uVar10;
  undefined2 local_38 [4];

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  if (param_1 == 1) {
    iVar8 = 0x35;
  }
  else {
    if (param_1 != 0) {
      if (param_1 == 2) {
        iVar8 = 0x39;
        goto LAB_ram_02e52c8e;
      }
      if (param_1 != 0xffff) {
        FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_GPS_MixerGain");
        FUN_ram_02e6869e("invalid fifo index\n");
        FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
        return 0xfffffff8;
      }
    }
    iVar8 = 0x31;
  }
LAB_ram_02e52c8e:
  iVar5 = FUN_ram_02d12308(param_2,0);
  if (0 < iVar5) {
    param_2 = 0;
  }
  iVar5 = FUN_ram_02d12308(param_3,0);
  if (0 < iVar5) {
    param_3 = 0;
  }
  iVar5 = FUN_ram_02d12308(param_4,0);
  if (0 < iVar5) {
    param_4 = 0;
  }
  iVar5 = FUN_ram_02d12308(param_5,0);
  if (0 < iVar5) {
    param_5 = 0;
  }
  *(undefined4 *)(unaff_gp + 0x112c) = param_2;
  *(undefined4 *)(unaff_gp + 0x1128) = param_3;
  *(undefined4 *)(unaff_gp + 0x1124) = param_4;
  *(undefined4 *)(unaff_gp + 0x1120) = param_5;
  uVar10 = FUN_ram_02d14fb0(param_2);
  uVar10 = FUN_ram_02d136b8(uVar10,0,0x40340000);
  uVar10 = FUN_ram_02e6c5e0(0,0x40240000,uVar10);
  FUN_ram_02e6c3c2(uVar10,0xf);
  uVar1 = FUN_ram_02d14c08();
  local_38[0] = uVar1;
  uVar10 = FUN_ram_02d14fb0(param_3);
  uVar10 = FUN_ram_02d136b8(uVar10,0,0x40340000);
  uVar10 = FUN_ram_02e6c5e0(0,0x40240000,uVar10);
  FUN_ram_02e6c3c2(uVar10,0xf);
  uVar2 = FUN_ram_02d14c08();
  local_38[1] = uVar2;
  uVar10 = FUN_ram_02d14fb0(param_4);
  uVar10 = FUN_ram_02d136b8(uVar10,0,0x40340000);
  uVar10 = FUN_ram_02e6c5e0(0,0x40240000,uVar10);
  FUN_ram_02e6c3c2(uVar10,0xf);
  uVar3 = FUN_ram_02d14c08();
  local_38[2] = uVar3;
  uVar10 = FUN_ram_02d14fb0(param_5);
  uVar10 = FUN_ram_02d136b8(uVar10,0,0x40340000);
  uVar10 = FUN_ram_02e6c5e0(0,0x40240000,uVar10);
  FUN_ram_02e6c3c2(uVar10,0xf);
  uVar4 = FUN_ram_02d14c08();
  local_38[3] = uVar4;
  if (param_1 == 0xffff) {
    uVar9 = 0;
    do {
      uVar7 = uVar9 & 3;
      uVar6 = iVar8 + uVar9;
      uVar9 = uVar9 + 1;
      FUN_ram_02e5e2d4(uVar6 & 0xffff,local_38[uVar7]);
    } while (uVar9 != 0xc);
  }
  else {
    FUN_ram_02e5e2d4(iVar8,uVar1);
    FUN_ram_02e5e2d4(iVar8 + 1,uVar2);
    FUN_ram_02e5e2d4(iVar8 + 2,uVar3);
    FUN_ram_02e5e2d4(iVar8 + 3,uVar4);
  }
  FUN_ram_02e5cf44(5,2,0,0);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
