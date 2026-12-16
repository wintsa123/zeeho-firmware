// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e639c0、FUN_ram_02e6869e，使用字符串 "%s %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e639fe
// 地址：0x2e639fe
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e639fe(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_gp;

  iVar1 = FUN_ram_02e639c0(param_3);
  if (iVar1 == -1) {
    FUN_ram_02e6869e("%s %d\n","iso9660_init_fd",0x25);
    return 0x18;
  }
  *param_2 = iVar1;
  *(undefined4 *)(unaff_gp + 0x21a58 + iVar1 * 0x58) = param_1;
  return 0;
}
