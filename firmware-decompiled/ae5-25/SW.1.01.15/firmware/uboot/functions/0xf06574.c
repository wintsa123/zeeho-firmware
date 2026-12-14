// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、FUN_00f06500，使用字符串 "%s %s %d, null pointer data = 0x%x "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f06574
// 地址：0xf06574
// 组件：U-Boot
// 反编译器：Ghidra 12.2

bool FUN_00f06574(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;

  if (param_1 == 0) {
    FUN_00f19ce4("%s %s  %d, null pointer data = 0x%x\n","[vendordata]","sp_vd_check",0x119,0);
    bVar3 = false;
  }
  else {
    uVar2 = (uint)*(byte *)(param_1 + 0x7d) << 0x10 | (uint)*(byte *)(param_1 + 0x7c) << 0x18 |
            (uint)*(byte *)(param_1 + 0x7f) | (uint)*(byte *)(param_1 + 0x7e) << 8;
    if (uVar2 == 0xffffffff) {
      bVar3 = false;
    }
    else if (uVar2 == 0x5644207f) {
      bVar3 = true;
    }
    else {
      uVar1 = FUN_00f06500(param_1,0x800,(uint)*(byte *)(param_1 + 0x7f),0x5644207f,param_1,param_2)
      ;
      bVar3 = uVar2 == uVar1;
    }
  }
  return bVar3;
}
