// 功能：修复 GUP 路径的缺页：在 mmap_sem 下查找 VMA 并检查访问权限，调用 handle_mm_fault 处理缺页；需要释放锁时返回 VM_FAULT_RETRY 并更新 unlocked 标志。
// 名称：fixup_user_fault
// 地址：0xc04791ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fixup_user_fault(int param_1,int param_2,uint param_3,uint param_4,undefined1 *param_5)

{
  code *pcVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;

  if (param_5 != (undefined1 *)0x0) {
    param_4 = param_4 | 4;
  }
  uVar4 = 0;
  puVar2 = (uint *)find_extend_vma(param_2,param_3);
  while( true ) {
    if (puVar2 == (uint *)0x0) {
      return 0xfffffff2;
    }
    if (param_3 < *puVar2) {
      return 0xfffffff2;
    }
    if (((param_4 & 1) + 1 & puVar2[10]) == 0) {
      return 0xfffffff2;
    }
    uVar3 = handle_mm_fault(puVar2,param_3,param_4);
    uVar4 = uVar4 | uVar3 & 4;
    if ((uVar3 & 0x873) != 0) break;
    if ((-1 < (int)(uVar3 << 0x15)) || (down_read(param_2 + 0x38), (int)(param_4 << 0x1a) < 0)) {
      if (param_1 == 0) {
        return 0;
      }
      if (uVar4 == 0) {
        *(int *)(param_1 + 0x2c8) = *(int *)(param_1 + 0x2c8) + 1;
        return 0;
      }
      *(int *)(param_1 + 0x2cc) = *(int *)(param_1 + 0x2cc) + 1;
      return 0;
    }
    param_4 = param_4 & 0xfffffffb | 0x20;
    *param_5 = 1;
    puVar2 = (uint *)find_extend_vma(param_2,param_3);
  }
  if ((int)(uVar3 << 0x1f) < 0) {
    return 0xfffffff4;
  }
  if ((uVar3 & 0x30) != 0) {
    return 0xffffff7b;
  }
  if ((uVar3 & 0x42) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc047925a);
    (*pcVar1)();
  }
  return 0xfffffff2;
}
