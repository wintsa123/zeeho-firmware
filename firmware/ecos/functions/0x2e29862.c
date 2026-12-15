// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e28b3e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e29862
// 地址：0x2e29862
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e29862(byte *param_1)

{
  code *pcVar1;
  int unaff_gp;
  char local_1a;
  char local_19;

  if (param_1 == (byte *)0x0) {
    return 2;
  }
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x118);
  (*pcVar1)(&local_1a,pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1cc);
  (*pcVar1)(&local_19,pcVar1);
  if (local_19 != '\x03') {
    (**(code **)(*(int *)(unaff_gp + 0x7c0) + 0x124))
              (0,*param_1 & 0xf,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
               *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 300);
    (*pcVar1)(0,*param_1 >> 4,param_1[1],param_1[2],param_1[3],pcVar1);
    (**(code **)(*(int *)(unaff_gp + 0x7c0) + 0x124))
              (1,param_1[0x14] & 0xf,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c)
               ,*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 300);
    (*pcVar1)(1,param_1[0x14] >> 4,param_1[0x15],param_1[0x16],param_1[0x17],pcVar1);
  }
  if (local_19 != '\x02') {
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1ac);
    (*pcVar1)(0,param_1[0x28],param_1[0x29],*(undefined4 *)(param_1 + 0x2c),
              *(undefined4 *)(param_1 + 0x30),pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1ac);
    (*pcVar1)(1,param_1[0x34],param_1[0x35],*(undefined4 *)(param_1 + 0x38),
              *(undefined4 *)(param_1 + 0x3c),pcVar1);
  }
  if (local_1a == '\x06') {
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1b8);
    (*pcVar1)(param_1[0x40],*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),pcVar1);
    FUN_ram_02e28b3e();
  }
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1e0);
  (*pcVar1)(pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x150);
  (*pcVar1)(pcVar1);
  return 0;
}
