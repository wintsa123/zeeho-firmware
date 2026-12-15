// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e5d838、FUN_ram_02e6869e、s、FUN_ram_02d1aff2、FUN_ram_02d73eb4，使用字符串 "[%s]%s:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e49cc8
// 地址：0x2e49cc8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e49cc8(uint param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;

  iVar1 = FUN_ram_02e5d838(0x4b);
  *(int *)(unaff_gp + 0x113c) = iVar1;
  uVar2 = iVar1 - *(int *)(unaff_gp + 0x1148);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"CheckAudioDRAMSize");
  FUN_ram_02e6869e("DSP_Used_Dram_Size:%d kbytes,(%d bytes)\n",(int)uVar2 >> 10,uVar2);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"CheckAudioDRAMSize");
  FUN_ram_02e6869e("DSP_Total_Dram_Size:%d kbytes,(%d bytes)\n",(int)param_1 >> 10,param_1);
  if ((param_1 <= uVar2) && (param_1 != 0)) {
    FUN_ram_02e6869e("[GSL] assertion failed: \"%s\", in %s() at %s:%d\n",&DAT_ram_02e79ce0,
                     "CheckAudioDRAMSize","aud_static.c",0x485);
    FUN_ram_02e6869e("\n[GSL] audio anchor dram size is too small.\n");
    FUN_ram_02d1aff2(100);
    FUN_ram_02d73eb4("aud_static.c",0x485,0,"");
  }
  if (*(uint *)(unaff_gp + 0x1144) <= uVar2) {
    FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","CheckAudioDRAMSize",0x489)
    ;
    FUN_ram_02e6869e("DSP used memory exceeds Audio dram size !!!! \n");
    FUN_ram_02e6869e("[GSL] assertion failed: \"%s\", in %s() at %s:%d\n",&DAT_ram_02e79ce0,
                     "CheckAudioDRAMSize","aud_static.c",0x48a);
    FUN_ram_02e6869e("\n[GSL] audio anchor dram size is too small.\n");
    FUN_ram_02d1aff2(100);
    FUN_ram_02d73eb4("aud_static.c",0x48a,0,"");
  }
  return;
}
