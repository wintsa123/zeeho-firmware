// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e472a8、FUN_ram_02d2ce5e、FUN_ram_02da3536，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d8589e
// 地址：0x2d8589e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8589e(uint param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                     undefined4 param_6,uint param_7,int param_8)

{
  int iVar1;
  undefined4 local_30;
  undefined4 local_2c;

  iVar1 = *(int *)(param_3 + 0x18c) + 1;
  *(int *)(param_3 + 0x18c) = iVar1;
  if ((param_5 < iVar1) && (*(int *)(param_3 + 0x180) == 0)) {
    *(undefined4 *)(param_3 + 0x18c) = 0;
    if (*(int *)(param_3 + 0x184) != 0) {
      FUN_ram_02e472a8(0xd,*(undefined1 *)(param_3 + 0x1b0),0);
      *(undefined4 *)(param_3 + 0x184) = 0;
      *(undefined4 *)(param_3 + 0x180) = 0;
      FUN_ram_02d2ce5e(5,&local_30);
      local_2c = 0x3f800000;
      FUN_ram_02e472a8(0x27,local_30,&local_2c);
    }
    if ((param_2 < param_8) || ((param_8 == param_2 && (param_1 < param_7)))) {
      *(undefined4 *)(param_3 + 0x188) = *(undefined4 *)(param_3 + 0x11c);
      *(undefined4 *)(param_3 + 0x180) = 2;
    }
    else {
      FUN_ram_02da3536();
    }
  }
  return;
}
