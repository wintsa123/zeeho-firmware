// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e4b240、FUN_ram_02d12b30、FUN_ram_02d11f94、FUN_ram_02d14fb0，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e53ec8
// 地址：0x2e53ec8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e53ec8(int param_1,int param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  uVar1 = FUN_ram_02e4b240(*(undefined2 *)(unaff_gp + 0x20868));
  if (param_2 == 0) {
    uVar2 = 3;
    uVar4 = 0;
  }
  else {
    uVar4 = 0x8000 / (((uint)uVar1 * param_2) / 1000);
    uVar3 = FUN_ram_02d12b30(uVar4 * 0x180);
    FUN_ram_02d11f94(0x47000000,uVar3);
    FUN_ram_02d14fb0();
    FUN_ram_02e6ca20();
    uVar2 = FUN_ram_02d14c08();
    uVar4 = -uVar4 & 0xffff;
  }
  if (param_1 == 1) {
    FUN_ram_02e5cf44(3,0xb,uVar2,uVar4);
    uVar3 = 0;
  }
  else {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_RampDown_Counter");
    FUN_ram_02e6869e("NOT support rear seat audio yet\n");
    uVar3 = 0xfffffff8;
  }
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_RampDown_Counter");
  FUN_ram_02e6869e("duration(0x%x), nFrame(0x%x), rampDelta(0x%x)\n",param_2,uVar2,uVar4);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return uVar3;
}
