// 功能：写前等待：若页所属块设备要求稳定写且 PG_writeback 置位，则等待写回完成后再返回。
// 名称：wait_for_stable_page
// 地址：0xc04698e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void wait_for_stable_page(int *param_1)

{
  undefined *puVar1;
  int iVar2;

  if (*(int *)param_1[1] == 0) {
    puVar1 = &DAT_c0818a00;
  }
  else {
    iVar2 = *(int *)(*(int *)param_1[1] + 0x1c);
    if (iVar2 == DAT_c08009fc) {
      I_BDEV();
      puVar1 = (undefined *)blk_get_backing_dev_info();
    }
    else {
      puVar1 = *(undefined **)(iVar2 + 0x70);
    }
  }
  if ((*(int *)(puVar1 + 0xc) << 0x1c < 0) && (*param_1 << 0x12 < 0)) {
    wait_on_page_bit(param_1,0xd);
    return;
  }
  return;
}
