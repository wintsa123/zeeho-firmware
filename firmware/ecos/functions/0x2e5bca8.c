// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d10b6c、FUN_ram_02d24fc2、FUN_ram_02e6a23e，使用字符串 "[AF]%s:%d:%s"，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e5bca8
// 地址：0x2e5bca8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e5bca8(undefined4 *param_1)

{
  int iVar1;
  int local_20 [3];
  undefined4 local_14;

  if (param_1 == (undefined4 *)0x0) {
    FUN_ram_02e6869e("[AF]%s:%d:%s","AudioFile_Close",0x10c,"bad param , handle is null\n");
  }
  else {
    FUN_ram_02d10b6c(local_20,0,0x10);
    local_20[1] = 5;
    local_20[2] = *param_1;
    iVar1 = FUN_ram_02d24fc2(0x400,local_20,0x10);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[AF]%s:%d:%s","AudioFile_Close",0x116,"IPC req audio service failed\n");
    }
    if (local_20[0] == 0) {
      FUN_ram_02e6a23e(param_1);
      return local_14;
    }
    FUN_ram_02e6a23e(param_1);
  }
  return 0xffffffff;
}
