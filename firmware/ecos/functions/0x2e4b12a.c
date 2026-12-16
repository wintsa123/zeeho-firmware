// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02e5594e、FUN_ram_02e555ba、FUN_ram_02e555ec、FUN_ram_02e55622，使用字符串 "[%s]%s:"，并访问全局量 LAB_ram_02e4b182，根据条件分支处理。
// 名称：FUN_ram_02e4b12a
// 地址：0x2e4b12a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4b12a(uint param_1)

{
  uint uVar1;

  if (param_1 == 0x4000) {
LAB_ram_02e4b182:
    uVar1 = 4;
    goto LAB_ram_02e4b188;
  }
  if (param_1 < 0x4001) {
    if (param_1 != 0x1000) {
      if (param_1 == 0x2000) goto LAB_ram_02e4b17e;
      if (param_1 != 0x10) goto LAB_ram_02e4b17a;
    }
LAB_ram_02e4b186:
    uVar1 = 1;
  }
  else {
    if (param_1 != 0x6000) {
      if (param_1 < 0x6001) {
        if (param_1 == 0x5000) goto LAB_ram_02e4b186;
      }
      else if ((param_1 == 0x7000) || (param_1 == 0x8000)) goto LAB_ram_02e4b182;
LAB_ram_02e4b17a:
      uVar1 = param_1;
      goto LAB_ram_02e4b188;
    }
LAB_ram_02e4b17e:
    uVar1 = 2;
  }
LAB_ram_02e4b188:
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_SampleRate");
  FUN_ram_02e6869e("smp_rate:0x%x, downSampling:0x%x\n",param_1,uVar1);
  FUN_ram_02e5594e(uVar1);
  FUN_ram_02e555ba(uVar1);
  FUN_ram_02e555ec(uVar1,0);
  FUN_ram_02e55622(uVar1);
  FUN_ram_02e55656(uVar1);
  return 0;
}
