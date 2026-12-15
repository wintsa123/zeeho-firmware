// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e6869e、FUN_ram_02ddc17c，使用字符串 "pstVidVar->cc_caption is null ! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d8c906
// 地址：0x2d8c906
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8c906(int param_1)

{
  undefined1 uVar1;
  int unaff_gp;

  FUN_ram_02d10b6c(param_1 + 0x2d358,0,200);
  FUN_ram_02d10b6c(param_1 + 0x2d27c,0,0x48);
  *(undefined1 *)(param_1 + 0x2d422) = 0;
  *(undefined1 *)(param_1 + 0x2d426) = 1;
  *(undefined2 *)(param_1 + 0x2d424) = 0;
  *(undefined2 *)(param_1 + 0x2d428) = 0;
  *(undefined2 *)(param_1 + 0x2d42a) = 0;
  *(undefined2 *)(param_1 + 0x2d42c) = 0;
  *(undefined2 *)(param_1 + 0x2d42e) = 0;
  *(undefined2 *)(param_1 + 0x2d430) = 0;
  *(undefined2 *)(param_1 + 0x2d432) = 0;
  if (*(int *)(param_1 + 0x2d348) == 0) {
    FUN_ram_02e6869e("pstVidVar->cc_caption is null !\n");
  }
  else {
    FUN_ram_02d10b6c(*(int *)(param_1 + 0x2d348),0,0x1808);
  }
  if (*(int *)(param_1 + 0x2d34c) == 0) {
    FUN_ram_02e6869e("pstVidVar->cc_caption_data is null !\n");
  }
  else {
    FUN_ram_02d10b6c(*(int *)(param_1 + 0x2d34c),0,0x288);
  }
  *(undefined1 *)(param_1 + 0x2d435) = 0;
  *(undefined1 *)(param_1 + 0x2d436) = 0;
  *(undefined1 *)(param_1 + 0x2d437) = 0;
  *(undefined1 *)(param_1 + 0x2d438) = 0;
  *(undefined1 *)(param_1 + 0x2d439) = 0;
  *(undefined1 *)(param_1 + 0x2d43a) = 0;
  *(undefined2 *)(param_1 + 0x2d43e) = 0;
  *(undefined2 *)(param_1 + 0x2d440) = 0;
  FUN_ram_02d10b6c(param_1 + 0x2d445,0,0x100);
  *(undefined1 *)(param_1 + 0x2d546) = 0;
  *(short *)(param_1 + 0x2d568) = (short)*(undefined4 *)(param_1 + 0x34);
  *(undefined1 *)(param_1 + 0x2d56a) = 0;
  *(undefined1 *)(param_1 + 0x2d56b) = 0;
  *(undefined1 *)(param_1 + 0x2d56c) = 0;
  *(undefined1 *)(param_1 + 0x2d56d) = 0;
  *(undefined2 *)(param_1 + 0x2d56e) = 0;
  *(undefined1 *)(param_1 + 0x2d570) = 1;
  *(undefined1 *)(param_1 + 0x2d571) = 0;
  *(undefined1 *)(param_1 + 0x2d572) = 0;
  *(undefined1 *)(param_1 + 0x2d574) = 0;
  *(undefined1 *)(param_1 + 0x2d573) = 0;
  *(undefined1 *)(param_1 + 0x2d575) = 0;
  *(undefined1 *)(param_1 + 0x2d584) = 0;
  *(undefined1 *)(param_1 + 0x2d31c) = 0;
  *(undefined4 *)(param_1 + 0x2d318) = 0xff;
  *(undefined1 *)(param_1 + 0x2d585) = 0;
  *(undefined4 *)(param_1 + 0x2d58c) = 0;
  *(undefined1 *)(unaff_gp + -0x1e368) = 0;
  *(undefined1 *)(unaff_gp + -0x1e36f) = 0;
  *(undefined4 *)(unaff_gp + -0x1e000) = 0;
  *(undefined4 *)(unaff_gp + -0x1e008) = 0;
  uVar1 = FUN_ram_02ddc17c();
  *(undefined1 *)(param_1 + 0x2d340) = uVar1;
  *(undefined1 *)(unaff_gp + -0x1e335) = 0;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x34) << 10;
  return;
}
