// 功能：为映射地址分配 PTE 并返回页表项地址(arm_pte_alloc)：若 *param_1(一级页表指针)为空，则调用 alloc 回调(PAGETABLE 分配函数)分配 0x1000 字节页，构造 ARM 一级段页表项(物理地址|属性位|param_3)写入 *param_1 并设 *param_1 的第二项为 +0x400，用 coprocessor_moveto 写页表基(TTBR)并 DataSynchronizationBarrier 同步；若一级项类型位校验失败(<<0x1e 为负)触发 software_udf；返回 = (一级项&0xfffff000)+PAGE_OFFSET + ((param_2&0x1fffff)>>12)*4(对应二级页表项虚拟地址)。
// 名称：arm_pte_alloc
// 地址：0xc07e0ae4
// 组件：Linux
// 反编译器：Ghidra 12.2

int arm_pte_alloc(uint *param_1,uint param_2,uint param_3,code *param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 in_cr7;
  undefined4 in_cr10;

  if (*param_1 == 0) {
    iVar2 = (*param_4)(0x1000);
    param_3 = iVar2 + 0x81000800U | param_3;
    *param_1 = param_3;
    param_1[1] = param_3 + 0x400;
    coprocessor_moveto(0xf,0,1,param_1,in_cr7,in_cr10);
    DataSynchronizationBarrier(10);
  }
  if ((int)(*param_1 << 0x1e) < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc07e0b18);
    (*pcVar1)();
  }
  return (*param_1 & 0xfffff000) + 0x7f000000 + ((param_2 & 0x1fffff) >> 0xc) * 4;
}
