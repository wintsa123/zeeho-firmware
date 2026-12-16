// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b4fc、FUN_ram_02e6869e、FUN_ram_02e6419e、FUN_ram_02e63b7e、FUN_ram_02d10ba6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e645a8
// 地址：0x2e645a8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e645a8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                ushort *param_6)

{
  ushort uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_gp;
  undefined1 auStack_130 [256];

  if (((param_5 & 1) == 0) && (param_2 != 0)) {
    pcVar2 = (char *)FUN_ram_02d1b4fc(0x800);
    if (pcVar2 == (char *)0x0) {
      FUN_ram_02e6869e(unaff_gp + -0x25dd0,unaff_gp + -0x25604,0x12);
    }
    else {
      iVar3 = FUN_ram_02e6419e(param_1,param_2,param_3,0x20,pcVar2);
      if (iVar3 == 0) {
        if ((*pcVar2 == '\0') ||
           (iVar3 = FUN_ram_02e6419e(param_1,param_2,param_3,*pcVar2,pcVar2), iVar3 == 0)) {
          uVar1 = FUN_ram_02e63b7e(param_1,pcVar2 + 0x21,auStack_130,pcVar2[0x20],3);
          *param_6 = uVar1 * ((int)(uint)uVar1 < (int)param_5) |
                     (short)param_5 * (ushort)((int)param_5 <= (int)(uint)uVar1);
          FUN_ram_02d10ba6(param_4,auStack_130);
          FUN_ram_02e6339a(unaff_gp + -0x255ec,auStack_130,*param_6);
          FUN_ram_02d1b5ec(pcVar2);
          return 0;
        }
        uVar4 = 0x23;
      }
      else {
        uVar4 = 0x1b;
      }
      FUN_ram_02e6869e(unaff_gp + -0x25b20,unaff_gp + -0x25604,uVar4);
      FUN_ram_02d1b5ec(pcVar2);
    }
  }
  return 0xffffffff;
}
