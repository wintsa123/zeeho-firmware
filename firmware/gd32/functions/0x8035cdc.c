// 功能：轮询候选设备地址并读取身份寄存器，记录从机地址和 WhoAmI。
// 名称：FUN_08035cdc
// 地址：0x8035cdc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

byte FUN_08035cdc(void)

{
  uint uVar1;
  int iVar2;
  undefined2 *puVar4;
  undefined2 *puVar3;
  undefined2 local_2c;
  undefined2 uStack_2a;

  uStack_2a._1_1_ = 0;
  local_2c = 0x6a6b;
  puVar4 = &local_2c;
  do {
    puVar3 = (undefined2 *)((int)puVar4 + 1);
    DAT_200077e0 = *(undefined1 *)puVar4;
    uVar1 = (uint)uStack_2a._1_1_;
    if (uVar1 != 5) {
      iVar2 = 5;
      do {
        FUN_080348f0(0,(int)&uStack_2a + 1,1);
        uVar1 = (uint)uStack_2a._1_1_;
        if (uVar1 == 5) break;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    FUN_080206f0(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/qmi8658.c"
                 ,0x3c9,"qmi8658 slave = 0x%x WhoAmI = 0x%x",DAT_200077e0,uVar1);
    if (uStack_2a._1_1_ == 5) {
      DAT_200077e7 = 0;
      DAT_200077e6 = 0xc0;
      FUN_080354f8();
      FUN_080348c4(2,0x78);
      FUN_0803544c();
      iVar2 = FUN_08035830(3);
      if (iVar2 == 0) {
        FUN_080206f0(4,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/qmi8658.c"
                     ,999,"**ERROR[qmi8658_do_hw_selftest");
        return 0;
      }
      FUN_080355bc();
      FUN_080348c4(8,0);
      FUN_080348c4(9,DAT_200077e6);
      if (uStack_2a._1_1_ == 5) {
        return 5;
      }
      goto LAB_08035dbc;
    }
    puVar4 = puVar3;
    if (puVar3 == &uStack_2a) {
LAB_08035dbc:
      FUN_080206f0(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/qmi8658.c"
                   ,0x3fb,"**ERROR1[id=0x%x]",uStack_2a._1_1_,uVar1);
      return uStack_2a._1_1_;
    }
  } while( true );
}
