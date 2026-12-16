// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d1b1be、FUN_ram_02e6869e、FUN_ram_02e6bdf8、FUN_ram_02d1cc46、FUN_ram_02d1b06c，使用字符串 "Start %s [%08x] ... "，并访问全局量 DAT_ram_02e79ff8，根据条件分支处理。
// 名称：FUN_ram_02d1cd30
// 地址：0x2d1cd30
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1cd30(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int unaff_gp;

  uVar1 = FUN_ram_02d1b1be();
  FUN_ram_02e6869e("Start %s [%08x] ...\n","rpc_test_thread_new",uVar1);
  uVar5 = *(uint *)(unaff_gp + -0x6be0);
  if (uVar5 < 4) {
    uVar8 = (uint)*(ushort *)(&DAT_ram_02e79ff8 + uVar5 * 2);
    uVar5 = (uint)*(ushort *)(&DAT_ram_02e79ff0 + uVar5 * 2);
  }
  else {
    uVar5 = 0x2000;
    uVar8 = 0;
  }
  FUN_ram_02e6869e("len_min=%d, len_max=%d, test api type:%d, timeout;%d\n",uVar8,uVar5,
                   *(undefined4 *)(unaff_gp + -0x6bec),*(undefined4 *)(unaff_gp + -0x6be8));
  iVar7 = 0;
  uVar5 = (uVar5 - 1) - uVar8;
  iVar4 = 0;
  for (; param_1 != 0; param_1 = param_1 + -1) {
    uVar2 = FUN_ram_02e6bdf8();
    uVar3 = uVar2 / uVar5;
    iVar6 = uVar2 % uVar5 + uVar8;
    if (iVar6 == iVar4) {
      iVar6 = iVar4 + 1;
    }
    do {
      uVar3 = FUN_ram_02e6bdf8(uVar3);
    } while (0x50 < (uVar3 & 0x1ff) - 400);
    uVar2 = FUN_ram_02e6bdf8();
    uVar3 = uVar3 & 0x1ff | (uVar2 & 7) << 9;
    iVar7 = FUN_ram_02d1cc46(uVar3,iVar6,1);
    if ((iVar7 != 0) &&
       (FUN_ram_02e6869e("[%08x] %d %d: %d\n",uVar1,uVar3,iVar6,iVar7), 1 < iVar7 + 5U)) break;
    iVar4 = iVar6;
  }
  FUN_ram_02e6869e("Stop %s [%08x]: %d\n","rpc_test_thread_new",uVar1,iVar7);
  iVar4 = FUN_ram_02d1b06c();
  if (iVar4 != 0) {
    FUN_ram_02e6869e("[ipc]:error %s %d err\n","rpc_test_thread_new",0x209);
  }
  return;
}
