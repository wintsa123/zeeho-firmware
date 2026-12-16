// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d10ba6、FUN_ram_02d1adb8、FUN_ram_02e6869e，使用字符串 "param is null "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dcd130
// 地址：0x2dcd130
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcd130(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int unaff_gp;

  if ((param_1 == 0) || (*(int *)(unaff_gp + 0x80) == 0)) {
    uVar1 = 0x15e;
    pcVar2 = "param is null\n";
  }
  else {
    if (((*(int *)(param_1 + 0x10) == 0xe19c) && (*(int *)(param_1 + 0x14) != 0)) &&
       (*(int *)(param_1 + 0x18) != 0)) {
      FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x90),0xffffffff);
      FUN_ram_02d10ba6(unaff_gp + 0x94,param_1,0x21c);
      FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x88));
      return 0;
    }
    uVar1 = 0x164;
    pcVar2 = "bad input param\n";
  }
  FUN_ram_02e6869e("[ES][Err][%s:%d]%s","EIPC_IPC_Async_Call",uVar1,pcVar2);
  return 0xffffffff;
}
