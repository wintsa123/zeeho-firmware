// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e、FUN_ram_02d12308、FUN_ram_02d123a0、FUN_ram_02d14fb0，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e5365c
// 地址：0x2e5365c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e5365c(uint param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_gp;
  undefined8 uVar2;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  if (*(int *)(unaff_gp + 0x1110) == 1) {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_DacAnalogGain");
    FUN_ram_02e6869e(
                    "Dac Pga Gain is Now controlled by DSP. Calling AUD_Set_DacAnalogGain will cause control issues\n"
                    );
  }
  else {
    iVar1 = FUN_ram_02d12308(param_2,0x41700000);
    if (iVar1 < 1) {
      iVar1 = FUN_ram_02d123a0(param_2,0xc2340000);
      if (iVar1 < 0) {
        param_2 = 0xc2340000;
      }
    }
    else {
      param_2 = 0x41700000;
    }
    uVar2 = FUN_ram_02d14fb0(param_2);
    FUN_ram_02e6c3c2(uVar2,1);
    iVar1 = FUN_ram_02d14ba8();
    iVar1 = 0x17 - iVar1;
    if (param_1 == 4) {
      FUN_ram_02e55428(0,iVar1);
    }
    else if (param_1 < 5) {
      if (param_1 == 1) {
        FUN_ram_02e55352(0,iVar1);
      }
      else {
        if (param_1 != 2) {
LAB_ram_02e5373c:
          FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_DacAnalogGain");
          FUN_ram_02e6869e("invalid dac channel index\n");
          FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
          return 0xfffffff8;
        }
        FUN_ram_02e553be(0,iVar1);
      }
    }
    else {
      if (param_1 != 8) {
        if (param_1 != 0xffff) goto LAB_ram_02e5373c;
        FUN_ram_02e55352(0,iVar1);
        FUN_ram_02e553be(0,iVar1);
        FUN_ram_02e55428(0,iVar1);
      }
      FUN_ram_02e55494(0,iVar1);
    }
  }
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
