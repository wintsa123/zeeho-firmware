// 功能：按扇区数拆分 bio：排除非正拆分或拆分长度超过原 bio 的情况，按 bio 类型选择克隆方式，设置新 bio 长度为拆分扇区数乘 512，把原 bio 前进相同字节数并返回新 bio。
// 名称：bio_split
// 地址：0xc0518bc4
// 组件：Linux
// 反编译器：Ghidra 12.2

int bio_split(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;

  if ((int)param_2 < 1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0518c02);
    (*pcVar1)();
  }
  if (*(uint *)(param_1 + 0x20) >> 9 <= param_2) {
                    /* WARNING: Subroutine does not return */
    bvec_free_part_0(param_1,param_2,param_4);
  }
  if ((*(uint *)(param_1 + 0xc) >> 0x1d) - 2 < 2) {
    iVar2 = bio_clone_bioset(param_1,param_3);
  }
  else {
    iVar2 = bio_clone_fast();
  }
  if (iVar2 != 0) {
    *(uint *)(iVar2 + 0x20) = param_2 << 9;
    bio_advance(param_1);
  }
  return iVar2;
}
