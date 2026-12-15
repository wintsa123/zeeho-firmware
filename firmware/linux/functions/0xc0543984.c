// 功能：将调用转交给 swiotlb_unmap_sg_attrs，不传入参数。
// 名称：swiotlb_unmap_sg
// 地址：0xc0543984
// 组件：Linux
// 反编译器：Ghidra 12.2

void swiotlb_unmap_sg(void)

{
  swiotlb_unmap_sg_attrs();
  return;
}
