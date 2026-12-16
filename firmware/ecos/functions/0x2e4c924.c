// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5e340、FUN_ram_02e5e448、FUN_ram_02e5e2d4、FUN_ram_02e5cf44，使用字符串 "[%s]%s:%s:%4d:e:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4c924
// 地址：0x2e4c924
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4c924(uint param_1)

{
  ushort uVar1;
  uint uVar2;
  int unaff_gp;
  ushort local_34 [10];

  if (param_1 < 10) {
    FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
    uVar2 = FUN_ram_02e5e340(0xa4);
    uVar1 = FUN_ram_02e5e448(0x60);
    local_34[0] = 5;
    local_34[1] = 6;
    local_34[2] = 7;
    local_34[3] = 8;
    local_34[4] = 9;
    local_34[5] = 10;
    local_34[6] = 0xf;
    local_34[7] = 0x14;
    local_34[8] = 0x19;
    local_34[9] = 0x1e;
    FUN_ram_02e5e2d4(0xa4,(uVar2 & 0xffffff00 | param_1) & 0xffff);
    FUN_ram_02e5cf44(5,2,0,0);
    FUN_ram_02e5e2b4(0x60,uVar1 & 0xffe0 | local_34[param_1] & 0x1f);
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return 0;
  }
  FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","AUD_Set_Nr_Attenuation",
                   0x133c);
  FUN_ram_02e6869e("wrong nr index:%d\n",param_1);
  return 0xfffffffa;
}
