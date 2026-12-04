using Newtonsoft.Json;

namespace Unscrewed.Flow
{
	public class Words
	{
		public string vi;

		public string en;

		[JsonIgnore]
		public string dev;

		[JsonIgnore]
		public string Text => null;
	}
}
