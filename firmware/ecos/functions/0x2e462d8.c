// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e361de、FUN_ram_02e364b6、FUN_ram_02e38ede、FUN_ram_02e35be8、FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] Data pointer is NULL. "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e462d8
// 地址：0x2e462d8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e462d8(undefined4 *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int local_24;

  local_24 = 0;
  if (param_1 == (undefined4 *)0x0) {
    pcVar1 = "[Disp][%s:%d] Data pointer is NULL.\n";
    uVar3 = 0x78;
  }
  else {
    FUN_ram_02e361de();
    FUN_ram_02e364b6(*param_1,&local_24);
    if (local_24 != 0) {
      iVar2 = FUN_ram_02e38ede(local_24,param_1[1],0,0);
      if (iVar2 == 0) {
        FUN_ram_02e35be8();
        return 0;
      }
      FUN_ram_02e6869e("[Disp][%s:%d] Call OSD%d(0x%x) swap buffer fail.\n","disp_ipc_Swap_Buffer",
                       0x87,*param_1,local_24);
      return 0;
    }
    pcVar1 = "[Disp][%s:%d] can\'t found UI region.\n";
    uVar3 = 0x92;
  }
  FUN_ram_02e6869e(pcVar1,"disp_ipc_Swap_Buffer",uVar3);
  return 0xffffffff;
}
