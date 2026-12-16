// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e5cf44、FUN_ram_02e6869e，使用字符串 "[%s]%s:%s:%4d:e:"，并访问全局量 DAT_ram_02e7700c，根据条件分支处理。
// 名称：FUN_ram_02e5d2bc
// 地址：0x2e5d2bc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e5d2bc(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;

  uVar2 = param_2 - 0x19000;
  if (((int)uVar2 < 0x8000) && (uVar2 != 0xffffffff)) {
    if (((param_1 == 0) || (param_1 == 1)) &&
       (iVar1 = FUN_ram_02e5cf44(5,param_1,uVar2 & 0xffff,param_3), iVar1 == 0)) {
      return 0;
    }
  }
  else {
    FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e7700c,"dsp_cmd.c","DSP_WriteData",0x122);
    FUN_ram_02e6869e("invalid address:0x%x, offset:0x%x\n",param_2,0xffffffff);
  }
  return 0x11;
}
