// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e2cf0c、FUN_ram_02e2cea0、FUN_ram_02e31e00，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e31f2a
// 地址：0x2e31f2a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e31f2a(char *param_1,undefined4 *param_2)

{
  char *pcVar1;
  undefined1 uVar2;
  char local_19;

  if (param_1 != (char *)0x0) {
    FUN_ram_02e2cf0c();
    if (*param_1 != '\0') {
      FUN_ram_02e2cea0(&local_19);
      pcVar1 = param_1 + 4;
      if (local_19 == '\0') {
        param_1[1] = '\0';
        uVar2 = 0;
      }
      else {
        param_1[1] = '\x01';
        FUN_ram_02e31e00(pcVar1,1,0);
        FUN_ram_02e31e00(param_1 + 0x404,2,0);
        pcVar1 = param_1 + 0x804;
        uVar2 = 3;
      }
      FUN_ram_02e31e00(pcVar1,uVar2,0);
    }
    *param_2 = 0xc04;
  }
  return;
}
