// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d750b6、FUN_ram_02e6eb0a、FUN_ram_02e6869e，使用字符串 "[FS_INFO]get info fail "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d7511a
// 地址：0x2d7511a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d7511a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *local_14;

  iVar1 = FUN_ram_02d750b6(param_1,&local_14);
  if ((iVar1 == 0) && (iVar1 = FUN_ram_02e6eb0a(*local_14,param_2,param_3,param_4), iVar1 != 0)) {
    FUN_ram_02e6869e("[FS_INFO]get info fail\n");
  }
  return iVar1;
}
