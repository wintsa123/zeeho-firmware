// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、ID，使用字符串 "[Disp][%s:%d] Invalid module ID(%d)! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e3b648
// 地址：0x2e3b648
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3b648(int param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  int unaff_gp;

  if (param_1 == 0) {
    *param_2 = *(undefined2 *)(unaff_gp + 0x205ea);
    param_2[1] = *(undefined2 *)(unaff_gp + 0x205ec);
    param_2[4] = (short)*(undefined4 *)(unaff_gp + 0x918);
    param_2[5] = *(ushort *)(unaff_gp + 0x8fe) & 0x1fff;
    uVar1 = *(undefined4 *)(unaff_gp + 0x8f8);
    param_2[2] = (ushort)uVar1 & 0x1fff;
    param_2[3] = (ushort)((uint)uVar1 >> 0x10) & 0x1fff;
    return 0;
  }
  FUN_ram_02e6869e("[Disp][%s:%d] Invalid module ID(%d)!\n","DRV_VPP_Get_SourceCropping",0x5d6,
                   param_1);
  return 4;
}
