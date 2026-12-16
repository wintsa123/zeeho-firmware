// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e2ce82、FUN_ram_02e2cebc、FUN_ram_02e2d600、FUN_ram_02d19c30、FUN_ram_02e2d656，使用字符串 "[TCON][%s:%d] addr:%x is %x not %x "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e31d2a
// 地址：0x2e31d2a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e31d2a(undefined4 param_1,undefined4 param_2,short *param_3,int param_4)

{
  short local_1a;

  FUN_ram_02e2ce82();
  FUN_ram_02e2cebc(1);
  FUN_ram_02e2d600(param_2);
  FUN_ram_02d19c30(100);
  FUN_ram_02e2d656(&local_1a);
  if ((param_4 == 0) || (*param_3 == local_1a)) {
    *param_3 = local_1a;
  }
  else {
    FUN_ram_02e6869e("[TCON][%s:%d] addr:%x is %x not %x\n","Hal_TCON_GET_UpdateGamma_EX",0x688,
                     param_2);
  }
  FUN_ram_02e2cebc(0);
  return;
}
