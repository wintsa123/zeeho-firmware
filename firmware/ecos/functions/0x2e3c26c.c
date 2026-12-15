// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] Invalid VPP ID = %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e3c26c
// 地址：0x2e3c26c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3c26c(uint param_1,undefined1 *param_2)

{
  int unaff_gp;

  if (1 < param_1) {
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid VPP ID = %d \n","DRV_VPP_Get_DeintEnable",0x15a9,param_1
                    );
    return 1;
  }
  if (param_2 != (undefined1 *)0x0) {
    if ((*(uint *)(unaff_gp + 0x205d8 + param_1 * 0xc0) >> 1 & 1) == 0) {
      *param_2 = 0;
      return 0;
    }
    *param_2 = 1;
  }
  return 0;
}
