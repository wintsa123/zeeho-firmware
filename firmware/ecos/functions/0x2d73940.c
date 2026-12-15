// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02e6869e、s、FUN_ram_02d63a4c、FUN_ram_02d63b80，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d73940
// 地址：0x2d73940
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d73940(ushort *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  ushort local_12;

  iVar1 = FUN_ram_02d6cba2();
  local_12 = 0;
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_ifo.c",0x5d6,"DVDVR_IFOPARSER_Get_M_VOBI_SRPNs")
    ;
    return 0xfffffffd;
  }
  iVar1 = FUN_ram_02d63a4c(param_2,*(int *)(*(int *)(iVar1 + 0x38) + 4) + 8 +
                                   (uint)**(byte **)(iVar1 + 0x3c) * 0x3c,0);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_02d63b80(param_2,&local_12);
    if (iVar1 == 0) {
      if (local_12 - 1 < 999) {
        *param_1 = local_12;
        return 0;
      }
      return 0xfffffffa;
    }
    uVar2 = 0x5dd;
  }
  else {
    uVar2 = 0x5dc;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_ifo.c",uVar2,"DVDVR_IFOPARSER_Get_M_VOBI_SRPNs");
  return 0xfffffff5;
}
