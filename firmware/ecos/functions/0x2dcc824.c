// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e26292，使用字符串 "sync handle is null. "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dcc824
// 地址：0x2dcc824
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02dcc824(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;

  if (param_1 == 0) {
    FUN_ram_02e6869e("sync handle is null.\n");
    uVar1 = 0xffffffff;
  }
  else {
    if (*(char *)(param_1 + 1) == '\0') {
      FUN_ram_02e6869e("sync has not been started.\n");
      return 1;
    }
    if ((param_3 != 0xffffffff) || (param_4 != -1)) {
      uVar3 = FUN_ram_02e26292();
      uVar2 = param_3 - (int)uVar3;
      return CONCAT44((param_4 - (int)((ulonglong)uVar3 >> 0x20)) - (uint)(param_3 < uVar2),uVar2);
    }
    FUN_ram_02e6869e("invalid pts.\n");
    uVar1 = 0;
  }
  return CONCAT44(uVar1,uVar1);
}
