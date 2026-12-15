// 功能：输出 vidMem 统计：按 surface type 与 pool 打印 Current/Maximum/Total 表，并调用 _PrintCounter 输出 nonPaged、contiguous、mapUserMemory、mapMemory 四类计数。
// 名称：_ShowCounters
// 地址：0xc056f1e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void _ShowCounters(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined **ppuVar3;
  int iVar4;
  int iVar5;

  ppuVar3 = (undefined **)&UNK_c06edf74;
  seq_printf(param_1,"Counter: vidMem (for each surface type)\n");
  seq_printf(param_1,&DAT_c0765ea0,&DAT_c07556d8,&DAT_c0765e9c);
  do {
    ppuVar3 = ppuVar3 + 1;
    seq_printf(param_1,&DAT_c0765ea4,*ppuVar3);
  } while (ppuVar3 != &PTR_s_HZDepth_c06edfa0);
  seq_printf(param_1,"\n");
  iVar5 = param_2 + 0x160;
  seq_printf(param_1,&DAT_c0760da0,"Current");
  seq_printf(param_1,"%10lld",*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14));
  iVar4 = param_2;
  do {
    puVar1 = (undefined4 *)(iVar4 + 0xf0);
    puVar2 = (undefined4 *)(iVar4 + 0xf4);
    iVar4 = iVar4 + 0x20;
    seq_printf(param_1,"%10lld",*puVar1,*puVar2);
  } while (iVar4 != iVar5);
  seq_printf(param_1,"\n");
  seq_printf(param_1,&DAT_c0760da0,"Maximum");
  seq_printf(param_1,"%10lld",*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c));
  iVar4 = param_2;
  do {
    puVar1 = (undefined4 *)(iVar4 + 0xf8);
    puVar2 = (undefined4 *)(iVar4 + 0xfc);
    iVar4 = iVar4 + 0x20;
    seq_printf(param_1,"%10lld",*puVar1,*puVar2);
  } while (iVar4 != iVar5);
  seq_printf(param_1,"\n");
  seq_printf(param_1,&DAT_c0760da0,"Total");
  seq_printf(param_1,"%10lld",*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24));
  iVar4 = param_2;
  do {
    puVar1 = (undefined4 *)(iVar4 + 0x100);
    puVar2 = (undefined4 *)(iVar4 + 0x104);
    iVar4 = iVar4 + 0x20;
    seq_printf(param_1,"%10lld",*puVar1,*puVar2);
  } while (iVar4 != iVar5);
  seq_printf(param_1,"\n");
  seq_printf(param_1,"Counter: vidMem (for each pool)\n");
  seq_printf(param_1,&DAT_c0765ea0,&DAT_c07556d8,&DAT_c0765e9c);
  iVar4 = 1;
  do {
    iVar5 = iVar4 + 1;
    seq_printf(param_1,&DAT_c0765f0c,iVar4);
    iVar4 = iVar5;
  } while (iVar5 != 10);
  seq_printf(param_1,"\n");
  iVar5 = param_2 + 0x120;
  seq_printf(param_1,&DAT_c0760da0,"Current");
  seq_printf(param_1,"%10lld",*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14));
  iVar4 = param_2;
  do {
    puVar1 = (undefined4 *)(iVar4 + 0x270);
    puVar2 = (undefined4 *)(iVar4 + 0x274);
    iVar4 = iVar4 + 0x20;
    seq_printf(param_1,"%10lld",*puVar1,*puVar2);
  } while (iVar5 != iVar4);
  seq_printf(param_1,"\n");
  seq_printf(param_1,&DAT_c0760da0,"Maximum");
  seq_printf(param_1,"%10lld",*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c));
  iVar4 = param_2;
  do {
    puVar1 = (undefined4 *)(iVar4 + 0x278);
    puVar2 = (undefined4 *)(iVar4 + 0x27c);
    iVar4 = iVar4 + 0x20;
    seq_printf(param_1,"%10lld",*puVar1,*puVar2);
  } while (iVar5 != iVar4);
  seq_printf(param_1,"\n");
  seq_printf(param_1,&DAT_c0760da0,"Total");
  seq_printf(param_1,"%10lld",*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24));
  iVar4 = param_2;
  do {
    puVar1 = (undefined4 *)(iVar4 + 0x280);
    puVar2 = (undefined4 *)(iVar4 + 0x284);
    iVar4 = iVar4 + 0x20;
    seq_printf(param_1,"%10lld",*puVar1,*puVar2);
  } while (iVar5 != iVar4);
  seq_printf(param_1,"\n");
  _PrintCounter(param_1,param_2 + 0x30,"nonPaged");
  _PrintCounter(param_1,param_2 + 0x50,"contiguous");
  _PrintCounter(param_1,param_2 + 0x70,"mapUserMemory");
  _PrintCounter(param_1,param_2 + 0x90,"mapMemory");
  return;
}
