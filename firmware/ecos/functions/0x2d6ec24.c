// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02db3ff0，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d6ec24
// 地址：0x2d6ec24
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6ec24(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x254c);
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0xb11,"DVDVR_GetCurPlayBackBitRateKbps")
    ;
    return 0xfffffffd;
  }
  if (param_1 == (undefined4 *)0x0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0xb17,"DVDVR_GetCurPlayBackBitRateKbps")
    ;
    return 0xfffffff6;
  }
  *param_1 = 0;
  uVar2 = FUN_ram_02db3ff0(*(undefined4 *)(iVar1 + 0x24));
  return uVar2;
}
