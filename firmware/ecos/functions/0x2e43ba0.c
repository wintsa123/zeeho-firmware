// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e380ca、FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] Get hue=%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e43ba0
// 地址：0x2e43ba0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e43ba0(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  undefined4 local_1c [2];
  undefined1 local_14;

  if (param_2 < 3) {
    local_14 = (undefined1)param_2;
    FUN_ram_02e380ca(local_1c,param_2,param_3,param_2);
    *param_1 = local_1c[0];
    FUN_ram_02e6869e("[Disp][%s:%d] Get hue=%d\n","MID_DISP_GetHue",0x6a4);
    return 0;
  }
  FUN_ram_02e6869e("[Disp][%s:%d] Invalid display id %d, (range should be 0, 1)\n","MID_DISP_GetHue"
                   ,0x69b);
  return 3;
}
