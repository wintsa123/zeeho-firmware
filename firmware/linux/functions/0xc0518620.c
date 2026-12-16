// 功能：为内核缓冲创建拷贝式 bio：按页长分配临时页，写方向先把内核数据复制进页，读方向保留目标内核指针待完成时回拷；任一步分配失败会释放已分配页并返回 -ENOMEM。
// 名称：bio_copy_kern
// 地址：0xc0518620
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int bio_copy_kern(int param_1,void *param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  void *__src;

  uVar3 = param_3 + 0xfff + (int)param_2;
  if (uVar3 >> 0xc < (uint)param_2 >> 0xc) {
    iVar5 = -0x16;
  }
  else {
    iVar5 = bio_alloc_bioset(param_4,(uVar3 >> 0xc) - ((uint)param_2 >> 0xc),0);
    if (iVar5 != 0) {
      if (param_3 != 0) {
        __src = param_2;
        do {
          uVar3 = param_3;
          if (0xfff < param_3) {
            uVar3 = 0x1000;
          }
          iVar2 = __alloc_pages_nodemask(param_4 | *(uint *)(param_1 + 0x20c),0,&DAT_c0834478);
          if (iVar2 == 0) {
            if (*(short *)(iVar5 + 0x50) != 0) {
              iVar2 = 0;
              puVar4 = *(undefined4 **)(iVar5 + 0x58);
              do {
                __free_pages(*puVar4,0);
                iVar2 = iVar2 + 1;
                puVar4 = puVar4 + 3;
              } while (iVar2 < (int)(uint)*(ushort *)(iVar5 + 0x50));
            }
            bio_put(iVar5);
            return -0xc;
          }
          if (param_5 == 0) {
            mmiocpy((void *)((iVar2 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000),__src,uVar3);
          }
          uVar1 = bio_add_pc_page(param_1,iVar5,iVar2,uVar3,0);
          __src = (void *)((int)__src + uVar3);
        } while ((uVar3 <= uVar1) && (param_3 = param_3 - uVar3, param_3 != 0));
      }
      if (param_5 == 0) {
        *(undefined4 *)(iVar5 + 0x40) = 0xc0518761;
        *(uint *)(iVar5 + 0xc) = *(uint *)(iVar5 + 0xc) & 0x1fffffff | 0x20000000;
        return iVar5;
      }
      *(void **)(iVar5 + 0x44) = param_2;
      *(undefined4 *)(iVar5 + 0x40) = 0xc0518791;
      return iVar5;
    }
    iVar5 = -0xc;
  }
  return iVar5;
}
