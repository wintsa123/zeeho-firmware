// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7c996、FUN_ram_02d7cbbe、FUN_ram_02d82f2c、FUN_ram_02d82f4e、FUN_ram_02d82384，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d830f4
// 地址：0x2d830f4
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d830f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                    int param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 local_48;
  int local_44 [5];

  iVar1 = FUN_ram_02d7c996();
  if (iVar1 == 0) {
    iVar2 = -1;
  }
  else {
    iVar2 = FUN_ram_02d7cbbe(param_1,5000);
    if (iVar2 == 0) {
      iVar2 = FUN_ram_02d82f2c(iVar1,*(undefined4 *)(param_4 + 8),local_44);
      if (((iVar2 == 0) && (iVar2 = FUN_ram_02d82f4e(iVar1,param_3,&local_48), iVar2 == 0)) &&
         (iVar2 = FUN_ram_02d82384(iVar1,local_44[0],local_48,param_4), iVar2 == 0)) {
        if ((*(char *)(local_44[0] + 0xc) == '\x02') || (*(char *)(local_44[0] + 0xc) == '\x03')) {
          FUN_ram_02d8273a(iVar1,local_48,param_4);
          if (param_5 == 1) {
            local_44[3] = 0;
            local_44[4] = 0;
            local_44[2] = 0x2000000;
            local_44[1] = 0x10;
          }
          else {
            local_44[1] = 1;
            local_44[2] = 0x2000041;
            local_44[3] = 0x414141;
            local_44[4] = 0x414141;
          }
          FUN_ram_02d7c9e0(iVar1,param_2,local_44 + 1,0,param_6);
        }
        else {
          iVar2 = -0x10;
        }
      }
      FUN_ram_02d7cc1c(param_1,0);
      return iVar2;
    }
  }
  return iVar2;
}
