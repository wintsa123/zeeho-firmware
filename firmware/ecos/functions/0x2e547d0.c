// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5e3f0、FUN_ram_02e6869e、FUN_ram_02d1adb8、FUN_ram_02d12bec，使用字符串 "[%s]%s:w:"，并访问全局量 LAB_ram_02e5482c，根据条件分支处理。
// 名称：FUN_ram_02e547d0
// 地址：0x2e547d0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e547d0(uint param_1,undefined4 *param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int unaff_gp;
  undefined8 uVar4;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  if (param_1 == 8) {
    uVar3 = 0x3f;
LAB_ram_02e5482c:
    uVar2 = FUN_ram_02e5e3f0(uVar3);
    uVar2 = uVar2 >> 8 & 0xffff;
  }
  else {
    if (param_1 < 9) {
      if (param_1 == 2) {
        uVar3 = 0x3e;
        goto LAB_ram_02e5482c;
      }
      if (param_1 == 4) {
        uVar3 = 0x3f;
      }
      else {
        if (param_1 != 1) {
LAB_ram_02e5483c:
          FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Get_ChannelGain");
          FUN_ram_02e6869e("invalid channel index\n");
          FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
          return 0xfffffff8;
        }
LAB_ram_02e54836:
        uVar3 = 0x3e;
      }
    }
    else {
      if (param_1 == 0x20) {
        uVar3 = 0x40;
        goto LAB_ram_02e5482c;
      }
      if (param_1 == 0xffff) goto LAB_ram_02e54836;
      if (param_1 != 0x10) goto LAB_ram_02e5483c;
      uVar3 = 0x40;
    }
    bVar1 = FUN_ram_02e5e3f0(uVar3);
    uVar2 = (uint)bVar1;
  }
  FUN_ram_02d12bec(uVar2);
  uVar4 = FUN_ram_02d14fb0();
  uVar4 = FUN_ram_02e6c3c2(uVar4,0xffffffff);
  FUN_ram_02d12fe8(uVar4,0,0xc059e000);
  uVar3 = FUN_ram_02d15058();
  *param_2 = uVar3;
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
