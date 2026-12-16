// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7d1e4、FUN_ram_02d82f2c、FUN_ram_02e472a8、FUN_ram_02d855d0、FUN_ram_02d7cd1e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d7d208
// 地址：0x2d7d208
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d7d208(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int local_30;
  int local_2c [3];

  iVar1 = FUN_ram_02d7d1e4(param_2);
  iVar4 = *(int *)(param_2 + 4);
  if (iVar4 == 2) {
    *(undefined4 *)(param_1 + 0xd0) = 0;
  }
  iVar2 = FUN_ram_02d82f2c(param_1,*(undefined4 *)(param_2 + 0xb0),&local_30);
  if (iVar2 == 0) {
    if (*param_2 != '\x01') {
      *param_2 = '\x01';
    }
    local_2c[0] = 2;
    FUN_ram_02e472a8(0x10,iVar1,local_2c);
    if ((local_2c[0] != 2) && (FUN_ram_02e472a8(0xc,iVar1,0), iVar1 == 1)) {
      FUN_ram_02e472a8(0x13,1,0);
    }
    FUN_ram_02d855d0(param_2);
    pcVar3 = *(code **)(*(int *)(local_30 + 0x1c) + 0xfc);
    (*pcVar3)(*(int *)(local_30 + 0x1c),param_2,pcVar3);
    iVar2 = FUN_ram_02d7cd1e(local_30,param_2);
    if (iVar4 == 2) {
      FUN_ram_02ddc07e(0);
      FUN_ram_02ddc0a6(0);
      FUN_ram_02ddc0ec(0);
      FUN_ram_02ddc0fa(0);
      FUN_ram_02ddc08c();
      FUN_ram_02e472a8(0x22,4,0);
      FUN_ram_02d19c30(5000);
      param_2[0xd8] = '\0';
      param_2[0xd9] = '\0';
    }
    local_2c[1] = 0;
    local_2c[2] = 0;
    FUN_ram_02e472a8(0x4d,local_2c + 1,local_2c + 2);
  }
  return iVar2;
}
