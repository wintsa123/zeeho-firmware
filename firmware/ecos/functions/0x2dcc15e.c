// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02dc9a12，使用字符串 "[ES][Err][%s:%d]%s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dcc15e
// 地址：0x2dcc15e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcc15e(int param_1)

{
  int iVar1;

  if (*(char *)(param_1 + 0x6d5) == '\0') {
    FUN_ram_02e6869e("[ES][Err][%s:%d]%s","PE_ES_ClearOutFrame",0xb86,
                     "PE_ES_ClearOutFrame cannt be called when this is NOT configured as decoder api.\n"
                    );
    return 1;
  }
  iVar1 = FUN_ram_02dc9a12();
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[ES][Err][%s:%d]%s","PE_ES_ClearOutFrame",0xb8c,"es_sync_cbk_func fail\n");
  }
  return 0;
}
