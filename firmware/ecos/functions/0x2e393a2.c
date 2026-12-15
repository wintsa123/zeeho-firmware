// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] Incorrect region handle 0x%x "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e393a2
// 地址：0x2e393a2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e393a2(int param_1,int param_2)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0xa8) == 0)) {
    FUN_ram_02e6869e("[Disp][%s:%d] Incorrect region handle 0x%x\n","DRV_OSD_SetForceTransparency",
                     0x6bd,param_1);
    return 2;
  }
  *(uint *)(param_1 + 0x9c) = *(uint *)(param_1 + 0x9c) | 2;
  *(uint *)(param_1 + 0x60) = (uint)(param_2 == 1);
  return 0;
}
