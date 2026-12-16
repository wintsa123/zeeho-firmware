// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3be26、FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] Invalid parameter \'dInstId\' =…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e44d22
// 地址：0x2e44d22
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e44d22(int param_1,uint *param_2,uint *param_3)

{
  undefined1 uStack_24;
  byte local_23;
  byte local_22;
  undefined1 local_21;

  if (param_1 == 0) {
    local_21 = 0;
    FUN_ram_02e3be26(&uStack_24);
    *param_2 = (uint)local_23;
    *param_3 = (uint)local_22;
    return 0;
  }
  FUN_ram_02e6869e("[Disp][%s:%d] Invalid parameter \'dInstId\' = %d \n","MID_DISP_Get_Video_Luma",
                   0xdc9,param_1);
  return 1;
}
