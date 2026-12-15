// 功能：按 [start,end) 遍历页表并回调：find_vma 定位首个 VMA，逐段对 VMA 外空洞与 VMA 内范围调用 walk_page_test，决定是否 walk_pgd_range，更新 walk->vma 并累计错误，start>=end 返回 -EINVAL。
// 名称：walk_page_range
// 地址：0xc04843a8
// 组件：Linux
// 反编译器：Ghidra 12.2

int walk_page_range(uint param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;

  if (param_2 <= param_1) {
    return -0x16;
  }
  if (*(int *)(param_3 + 0x14) == 0) {
    iVar3 = -0x16;
  }
  else {
    puVar2 = (uint *)find_vma(*(int *)(param_3 + 0x14),param_1,param_3,param_4,param_4);
    do {
      if (puVar2 == (uint *)0x0) {
        *(undefined4 *)(param_3 + 0x18) = 0;
        uVar4 = param_2;
LAB_c04843dc:
        if (*(int *)(param_3 + 8) != 0) {
LAB_c04843e0:
          iVar3 = walk_pgd_range(param_1,uVar4,param_3);
          if (iVar3 != 0) {
            return iVar3;
          }
        }
      }
      else {
        if (param_1 < *puVar2) {
          *(undefined4 *)(param_3 + 0x18) = 0;
          uVar4 = *puVar2;
          if (param_2 <= *puVar2) {
            uVar4 = param_2;
          }
          goto LAB_c04843dc;
        }
        *(uint **)(param_3 + 0x18) = puVar2;
        puVar1 = puVar2 + 1;
        puVar2 = (uint *)puVar2[2];
        uVar4 = *puVar1;
        if (param_2 <= *puVar1) {
          uVar4 = param_2;
        }
        iVar3 = walk_page_test(param_1,uVar4,param_3);
        if (iVar3 < 1) {
          if (iVar3 != 0) {
            return iVar3;
          }
          if (*(int *)(param_3 + 0x18) == 0) goto LAB_c04843dc;
          goto LAB_c04843e0;
        }
      }
      param_1 = uVar4;
    } while (uVar4 < param_2);
    iVar3 = 0;
  }
  return iVar3;
}
