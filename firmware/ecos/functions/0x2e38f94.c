// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d10ba6，使用字符串 "[Disp][%s:%d] Incorrect region handle, pClutD…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e38f94
// 地址：0x2e38f94
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e38f94(int param_1,int param_2)

{
  if (((param_1 == 0) || (param_2 == 0)) || (*(int *)(param_1 + 0x40) != 2)) {
    FUN_ram_02e6869e("[Disp][%s:%d] Incorrect region handle, pClutDataPtr 0x%x\n","DRV_OSD_SetClut",
                     0x69b,param_2);
    return 2;
  }
  FUN_ram_02d10ba6(*(undefined4 *)(param_1 + 0x54),param_2,0x400);
  return 0;
}
