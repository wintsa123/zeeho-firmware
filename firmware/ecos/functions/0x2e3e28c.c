// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、ID、FUN_ram_02e3c950，使用字符串 "[Disp][%s:%d] Invalid module ID(%d)! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e3e28c
// 地址：0x2e3e28c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3e28c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_gp;

  if (param_1 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid module ID(%d)!\n","DRV_VPP_Set_SrcAspect",0x10ce,param_1
                    );
    return 4;
  }
  *(undefined4 *)(unaff_gp + 0x205f0) = param_2;
  *(undefined4 *)(unaff_gp + 0x205f4) = param_3;
  if (*(char *)(unaff_gp + 0xa2d) == '\0') {
    *(undefined4 *)(unaff_gp + 0xb4c) = 1;
    return 0;
  }
  FUN_ram_02e3c950(0,0,0);
  return 0;
}
