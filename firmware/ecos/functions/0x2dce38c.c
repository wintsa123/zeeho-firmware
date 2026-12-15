// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d1a41a、FUN_ram_02d1a55c，使用字符串 "[VPP][ERR][%s:%d]%s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dce38c
// 地址：0x2dce38c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dce38c(int *param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;

  if (((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) || (*param_1 != 0x22336688)) {
    FUN_ram_02e6869e("[VPP][ERR][%s:%d]%s","PE_VPP_DispFbGetNum",0x448,"vpp handle is null\n");
    return 3;
  }
  if (param_1[2] == 2) {
    FUN_ram_02e6869e("[VPP][ERR][%s:%d]%s","PE_VPP_DispFbGetNum",0x44e,"not supported in 2d mode.\n"
                    );
    return 7;
  }
  FUN_ram_02d1a41a(param_1[0x72b]);
  uVar1 = param_4 + 0x7fU & 0xffffff80;
  param_1[9] = param_5 + 2;
  uVar2 = (param_5 + 2) * uVar1 + 0x1fff & 0xffffe000;
  param_1[10] = uVar2;
  param_1[0xb] = (int)uVar2 / 2;
  param_1[8] = uVar1;
  *param_2 = param_1[5] / (int)(uVar2 + (int)uVar2 / 2 + 0x1fff & 0xffffe000);
  if (param_3 != (int *)0x0) {
    *param_3 = param_1[8];
  }
  FUN_ram_02e6869e("luma size=%d, frame luma size=%d num=%d\n",param_1[5],param_1[10],*param_2);
  if (0x16 < *param_2) {
    *param_2 = 0x16;
  }
  FUN_ram_02d1a55c(param_1[0x72b]);
  return 0;
}
