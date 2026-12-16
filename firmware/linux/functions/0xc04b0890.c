// 功能：无 buffer_head 模式的写结束：页已带 buffer 时回退 generic_write_end；否则设置页脏、更新 i_size、解锁并释放页，再逐个释放调用方持有的临时 buffer_head
// 名称：nobh_write_end
// 地址：0xc04b0890
// 组件：Linux
// 反编译器：Ghidra 12.2

uint nobh_write_end(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,
                   uint param_6,uint *param_7,int param_8)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  byte in_Q;

  iVar5 = *(int *)param_7[1];
  cVar6 = '\0';
  if (param_8 != 0) {
    if ((int)(*param_7 << 0x14) < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc04b0970);
      (*pcVar1)();
    }
    cVar6 = SBORROW4(param_6,param_5);
    if (param_6 < param_5) {
      attach_nobh_buffers(param_7,param_8);
    }
  }
  uVar3 = *param_7;
  iVar2 = uVar3 << 0x14;
  if (iVar2 < 0) {
    uVar3 = generic_write_end(param_1,param_2,param_3,param_4);
    return uVar3;
  }
  disableIRQinterrupts();
  *param_7 = *param_7 | 8;
  set_page_dirty(param_7,iVar2,
                 (uint)(byte)((iVar2 == 0) << 3 | ((uVar3 & 0x1000) != 0) << 2 | cVar6 << 1 | in_Q)
                 << 0x1b);
  iVar2 = *(int *)(iVar5 + 0x34);
  uVar3 = param_3 + param_6;
  param_4 = param_4 + (uint)CARRY4(param_3,param_6);
  bVar7 = *(uint *)(iVar5 + 0x30) < uVar3;
  if ((int)((iVar2 - param_4) - (uint)bVar7) < 0 !=
      (SBORROW4(iVar2,param_4) != SBORROW4(iVar2 - param_4,(uint)bVar7))) {
    *(uint *)(iVar5 + 0x30) = uVar3;
    *(int *)(iVar5 + 0x34) = param_4;
    __mark_inode_dirty(iVar5,7);
  }
  unlock_page(param_7);
  if ((int)(param_7[5] << 0x1f) < 0) {
    param_7 = (uint *)(param_7[5] - 1);
  }
  puVar4 = param_7 + 4;
  HintPreloadData(puVar4);
  do {
    ExclusiveAccess(puVar4);
    uVar3 = *puVar4;
    bVar7 = (bool)hasExclusiveAccess(puVar4);
  } while (!bVar7);
  *puVar4 = uVar3 - 1;
  if (uVar3 - 1 == 0) {
    __put_page(param_7);
  }
  while (param_8 != 0) {
    iVar5 = *(int *)(param_8 + 4);
    free_buffer_head(param_8);
    param_8 = iVar5;
  }
  return param_6;
}
