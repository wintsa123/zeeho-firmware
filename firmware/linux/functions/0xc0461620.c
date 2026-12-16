// 功能：等待 address_space 指定区间内所有回写页完成：循环 pagevec_lookup_tag 批量查 WRITEBACK 页并 wait_on_page_bit(PG_writeback)，累加错误，最后释放 pagevec 并 cond_resched。
// 名称：__filemap_fdatawait_range
// 地址：0xc0461620
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
__filemap_fdatawait_range
          (undefined4 param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uStack_64;
  int aiStack_60 [17];

  uStack_64 = param_3 >> 0xc | param_4 << 0x14;
  if ((int)((param_6 - param_4) - (uint)(param_5 < param_3)) < 0 ==
      (SBORROW4(param_6,param_4) != SBORROW4(param_6 - param_4,(uint)(param_5 < param_3)))) {
    uVar6 = 0;
    uVar7 = param_5 >> 0xc | param_6 << 0x14;
    aiStack_60[0] = 0;
    aiStack_60[1] = 0;
    if (uStack_64 <= uVar7) {
      do {
        uVar2 = uVar7 - uStack_64;
        if (0xc < uVar2) {
          uVar2 = 0xd;
        }
        iVar1 = pagevec_lookup_tag(aiStack_60,param_1,&uStack_64,1,uVar2 + 1);
        if (iVar1 == 0) {
          return uVar6;
        }
        piVar4 = aiStack_60 + 1;
        piVar5 = piVar4 + iVar1;
        do {
          piVar4 = piVar4 + 1;
          puVar3 = (uint *)*piVar4;
          if (puVar3[2] <= uVar7) {
            if ((int)(*puVar3 << 0x12) < 0) {
              wait_on_page_bit(puVar3,0xd);
            }
            disableIRQinterrupts();
            uVar2 = *puVar3;
            *puVar3 = uVar2 & 0xfffffffd;
            if ((uVar2 & 2) != 0) {
              uVar6 = 0xfffffffb;
            }
          }
        } while (piVar5 != piVar4);
        if (aiStack_60[0] != 0) {
          __pagevec_release(aiStack_60);
        }
        _cond_resched();
      } while (uStack_64 <= uVar7);
      return uVar6;
    }
  }
  return 0;
}
