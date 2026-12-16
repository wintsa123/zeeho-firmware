// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d12308、FUN_ram_02d14fb0、FUN_ram_02d12fe8、FUN_ram_02e6c3c2，使用字符串 "[%s]%s:w:"，并访问全局量 LAB_ram_02e53406，根据条件分支处理。
// 名称：FUN_ram_02e5334a
// 地址：0x2e5334a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e5334a(uint param_1,undefined4 param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int unaff_gp;
  undefined8 uVar7;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  iVar3 = FUN_ram_02d12308(param_2,0x41c00000);
  if (0 < iVar3) {
    param_2 = 0x41c00000;
  }
  uVar7 = FUN_ram_02d14fb0(param_2);
  uVar7 = FUN_ram_02d12fe8(uVar7,0,0x4059e000);
  FUN_ram_02e6c3c2(uVar7,1);
  uVar2 = FUN_ram_02d14c08();
  uVar6 = (uint)uVar2;
  if (param_1 == 8) {
    bVar1 = FUN_ram_02e5e3f0(0x3f);
    uVar4 = (uint)bVar1;
    uVar6 = (uVar6 & 0xff) << 8;
LAB_ram_02e53406:
    uVar5 = 0x3f;
  }
  else if (param_1 < 9) {
    if (param_1 == 2) {
      bVar1 = FUN_ram_02e5e3f0(0x3e);
      uVar4 = (uint)bVar1;
      uVar6 = (uVar6 & 0xff) << 8;
    }
    else {
      if (param_1 == 4) {
        uVar4 = FUN_ram_02e5e3f0(0x3f);
        uVar4 = uVar4 & 0xff00;
        goto LAB_ram_02e53406;
      }
      if (param_1 != 1) {
LAB_ram_02e53422:
        FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_ChannelGain");
        FUN_ram_02e6869e("invalid channel index\n");
        FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
        return 0xfffffff8;
      }
      uVar4 = FUN_ram_02e5e3f0(0x3e);
      uVar4 = uVar4 & 0xff00;
    }
    uVar5 = 0x3e;
  }
  else {
    if (param_1 == 0x20) {
      bVar1 = FUN_ram_02e5e3f0(0x40);
      uVar4 = (uint)bVar1;
      uVar6 = (uVar6 & 0xff) << 8;
    }
    else {
      if (param_1 == 0xffff) {
        uVar4 = uVar6 | (uVar6 & 0xff) << 8;
        FUN_ram_02e5e2f4(0x3e,uVar4);
        FUN_ram_02e5e2f4(0x3f,uVar4);
        uVar5 = 0x40;
        goto LAB_ram_02e5347a;
      }
      if (param_1 != 0x10) goto LAB_ram_02e53422;
      uVar4 = FUN_ram_02e5e3f0(0x40);
      uVar4 = uVar4 & 0xff00;
    }
    uVar5 = 0x40;
  }
  uVar4 = uVar4 | uVar6;
LAB_ram_02e5347a:
  FUN_ram_02e5e2f4(uVar5,uVar4);
  FUN_ram_02e5cf44(5,4,0,0);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
